#include <iostream>

using Moisture = int;
using Liters = int;
using OperationCount = int;

enum class Action : int
{
    Exit = 0,
    Status = 1,
    OpenValve = 2,
    CloseValve = 3,
    PulseWater = 4
};

enum class ValveState
{
    Closed,
    Open
};

enum class ActionError
{
    None,
    ValveAlreadyOpen,
    MoistureTooHighForOpen,
    MoistureTooHighForPulse
};

enum class ExitCode : int
{
    Ok = 0,
    InputError = 1,
    InvalidMoisture = 2
};

namespace limits
{
    constexpr Moisture minMoisture{0};
    constexpr Moisture maxMoisture{100};
    constexpr Moisture openMoistureLimit{60};
    constexpr Moisture pulseMoistureLimit{85};
    constexpr Moisture pulseStep{20};
    constexpr Liters pulseVolume{5};
    constexpr OperationCount maxOperations{8};
}

bool isValidMoisture(Moisture moisture)
{
    return moisture >= limits::minMoisture && moisture <= limits::maxMoisture;
}

bool isKnownAction(int code)
{
    if (code == static_cast<int>(Action::Exit))
    {
        return true;
    }
    if (code == static_cast<int>(Action::Status))
    {
        return true;
    }
    if (code == static_cast<int>(Action::OpenValve))
    {
        return true;
    }
    if (code == static_cast<int>(Action::CloseValve))
    {
        return true;
    }
    if (code == static_cast<int>(Action::PulseWater))
    {
        return true;
    }
    return false;
}

ActionError validateAction(Action action, ValveState state, Moisture moisture)
{
    if (action == Action::OpenValve)
    {
        if (state == ValveState::Open)
        {
            return ActionError::ValveAlreadyOpen;
        }
        if (moisture >= limits::openMoistureLimit)
        {
            return ActionError::MoistureTooHighForOpen;
        }
    }
    if (action == Action::PulseWater)
    {
        if (state == ValveState::Open)
        {
            return ActionError::ValveAlreadyOpen;
        }
        if (moisture >= limits::pulseMoistureLimit)
        {
            return ActionError::MoistureTooHighForPulse;
        }
    }
    return ActionError::None;
}

ValveState nextValveState(Action action, ValveState state)
{
    if (action == Action::OpenValve)
    {
        return ValveState::Open;
    }
    if (action == Action::CloseValve)
    {
        return ValveState::Closed;
    }
    return state;
}

Moisture nextMoisture(Action action, Moisture moisture)
{
    if (action == Action::PulseWater)
    {
        moisture = moisture + limits::pulseStep;
        if (moisture > limits::maxMoisture)
        {
            moisture = limits::maxMoisture;
        }
    }
    return moisture;
}

Liters nextWaterUsed(Action action, Liters used)
{
    if (action == Action::PulseWater)
    {
        used = used + limits::pulseVolume;
    }
    return used;
}

void printActionError(Action action)
{
    if (action == Action::OpenValve)
    {
        std::cout << "Open denied\n";
    }
    if (action == Action::PulseWater)
    {
        std::cout << "Pulse denied\n";
    }
}

void printActionResult(Action action)
{
    if (action == Action::Status)
    {
        std::cout << "Status\n";
    }
    if (action == Action::OpenValve)
    {
        std::cout << "Valve opened\n";
    }
    if (action == Action::CloseValve)
    {
        std::cout << "Valve closed\n";
    }
    if (action == Action::PulseWater)
    {
        std::cout << "Pulse completed\n";
    }
}

void printTelemetry(ValveState state, Moisture moisture, Liters used)
{
    if (state == ValveState::Open)
    {
        std::cout << "Valve open: true\n";
    }
    else
    {
        std::cout << "Valve open: false\n";
    }
    std::cout << "Moisture: " << moisture << "%\n";
    std::cout << "Water used: " << used << " L\n";
}

ExitCode runController(Moisture moisture)
{
    ValveState state = ValveState::Closed;
    Liters used = 0;
    OperationCount operations = 0;

    while (operations < limits::maxOperations)
    {
        int code = 0;
        std::cout << "Action 0/1/2/3/4: ";
        if (!(std::cin >> code))
        {
            std::cout << "Input error\n";
            return ExitCode::InputError;
        }
        if (!isKnownAction(code))
        {
            std::cout << "Unknown action\n";
        }
        else if (static_cast<Action>(code) == Action::Exit)
        {
            break;
        }
        else
        {
            Action action = static_cast<Action>(code);
            ActionError error = validateAction(action, state, moisture);
            if (error != ActionError::None)
            {
                printActionError(action);
            }
            else
            {
                state = nextValveState(action, state);
                moisture = nextMoisture(action, moisture);
                used = nextWaterUsed(action, used);
                ++operations;
                printActionResult(action);
                printTelemetry(state, moisture, used);
            }
        }
    }

    std::cout << "Operations: " << operations << "\n";
    std::cout << "Total water: " << used << " L\n";
    return ExitCode::Ok;
}

int main()
{
    Moisture moisture = 0;
    std::cout << "Moisture: ";
    if (!(std::cin >> moisture))
    {
        std::cout << "Input error\n";
        return static_cast<int>(ExitCode::InputError);
    }
    if (!isValidMoisture(moisture))
    {
        std::cout << "Invalid moisture\n";
        return static_cast<int>(ExitCode::InvalidMoisture);
    }
    return static_cast<int>(runController(moisture));
}
