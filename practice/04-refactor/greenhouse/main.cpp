#include "greenhouse.hpp"

#include <iostream>

void printActionError(Action action) {
    if (action == Action::OpenValve) {
        std::cout << "Open denied\n";
    } else if (action == Action::PulseWater) {
        std::cout << "Pulse denied\n";
    }
}

void printActionResult(Action action) {
    if (action == Action::Status) {
        std::cout << "Status\n";
    } else if (action == Action::OpenValve) {
        std::cout << "Valve opened\n";
    } else if (action == Action::CloseValve) {
        std::cout << "Valve closed\n";
    } else if (action == Action::PulseWater) {
        std::cout << "Pulse completed\n";
    }
}

void printTelemetry(ValveState state, Moisture moisture, Liters used) {
    std::cout << "Valve open: " << (state == ValveState::Open) << "\n";
    std::cout << "Moisture: " << moisture << "%\n";
    std::cout << "Water used: " << used << " L\n";
}

ExitCode runController(Moisture initialMoisture) {
    ValveState state = ValveState::Closed;
    Moisture moisture = initialMoisture;
    Liters used = 0;
    OperationCount operations = 0;

    std::cout << std::boolalpha;
    while (operations < limits::maxOperations) {
        int code = 0;
        std::cout << "Action 0/1/2/3/4: ";
        if (!(std::cin >> code)) {
            std::cout << "Input error\n";
            return ExitCode::InputError;
        }
        if (!isKnownAction(code)) {
            std::cout << "Unknown action\n";
            continue;
        }

        Action action = static_cast<Action>(code);
        if (action == Action::Exit) {
            break;
        }

        ActionError error = validateAction(action, state, moisture);
        if (error != ActionError::None) {
            printActionError(action);
            continue;
        }

        state = nextValveState(action, state);
        moisture = nextMoisture(action, moisture);
        used = nextWaterUsed(action, used);
        operations = operations + 1;
        printActionResult(action);
        printTelemetry(state, moisture, used);
    }

    std::cout << "Operations: " << operations << "\n";
    std::cout << "Total water: " << used << " L\n";
    return ExitCode::Ok;
}

int main() {
    Moisture initialMoisture = 0;
    std::cout << "Moisture: ";
    if (!(std::cin >> initialMoisture)) {
        std::cout << "Input error\n";
        return static_cast<int>(ExitCode::InputError);
    }
    if (!isValidMoisture(initialMoisture)) {
        std::cout << "Invalid moisture\n";
        return static_cast<int>(ExitCode::InvalidMoisture);
    }
    return static_cast<int>(runController(initialMoisture));
}
