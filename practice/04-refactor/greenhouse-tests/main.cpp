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


#include <cstdlib>

void check(bool condition, int caseId)
{
    if (!condition)
    {
        std::cout << "Fail " << caseId << "\n";
        std::exit(caseId);
    }
}

int main()
{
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
