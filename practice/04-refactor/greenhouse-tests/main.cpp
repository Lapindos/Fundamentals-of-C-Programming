#include "../greenhouse/greenhouse.hpp"

#include <cstdlib>
#include <iostream>

void check(bool condition, int caseId) {
    if (!condition) {
        std::cout << "Fail " << caseId << "\n";
        std::exit(caseId);
    }
}

int main() {
    check(isValidMoisture(0) && isValidMoisture(100), 1);
    check(!isValidMoisture(-1) && !isValidMoisture(101), 2);
    check(isKnownAction(0) && isKnownAction(4) && !isKnownAction(5), 3);
    check(validateAction(Action::OpenValve, ValveState::Closed, 59) == ActionError::None, 4);
    check(validateAction(Action::OpenValve, ValveState::Closed, 60) == ActionError::MoistureTooHighForOpen, 5);
    check(validateAction(Action::OpenValve, ValveState::Open, 70) == ActionError::ValveAlreadyOpen, 6);
    check(validateAction(Action::PulseWater, ValveState::Closed, 84) == ActionError::None, 7);
    check(validateAction(Action::PulseWater, ValveState::Closed, 85) == ActionError::MoistureTooHighForPulse, 8);
    check(validateAction(Action::PulseWater, ValveState::Open, 90) == ActionError::ValveAlreadyOpen, 9);
    check(nextValveState(Action::OpenValve, ValveState::Closed) == ValveState::Open
        && nextValveState(Action::CloseValve, ValveState::Open) == ValveState::Closed, 10);
    check(nextMoisture(Action::PulseWater, 40) == 60
        && nextMoisture(Action::PulseWater, 84) == 100, 11);
    check(nextWaterUsed(Action::PulseWater, 0) == 5
        && nextWaterUsed(Action::OpenValve, 10) == 10, 12);
    return 0;
}
