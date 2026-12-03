#pragma once

using Moisture = int;
using Liters = int;
using OperationCount = int;

enum class Action : int {
    Exit = 0,
    Status = 1,
    OpenValve = 2,
    CloseValve = 3,
    PulseWater = 4
};

enum class ValveState {
    Closed,
    Open
};

enum class ActionError {
    None,
    ValveAlreadyOpen,
    MoistureTooHighForOpen,
    MoistureTooHighForPulse
};

enum class ExitCode : int {
    Ok = 0,
    InputError = 1,
    InvalidMoisture = 2
};

namespace limits {
    constexpr Moisture minMoisture{0};
    constexpr Moisture maxMoisture{100};
    constexpr Moisture openMoistureLimit{60};
    constexpr Moisture pulseMoistureLimit{85};
    constexpr Moisture pulseStep{20};
    constexpr Liters pulseVolume{5};
    constexpr OperationCount maxOperations{8};
}

bool isValidMoisture(Moisture moisture);
bool isKnownAction(int code);
ActionError validateAction(Action action, ValveState state, Moisture moisture);
ValveState nextValveState(Action action, ValveState state);
Moisture nextMoisture(Action action, Moisture moisture);
Liters nextWaterUsed(Action action, Liters used);
