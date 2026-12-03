#include "greenhouse.hpp"

bool isValidMoisture(Moisture moisture) {
    return moisture >= limits::minMoisture && moisture <= limits::maxMoisture;
}

bool isKnownAction(int code) {
    return code == static_cast<int>(Action::Exit)
        || code == static_cast<int>(Action::Status)
        || code == static_cast<int>(Action::OpenValve)
        || code == static_cast<int>(Action::CloseValve)
        || code == static_cast<int>(Action::PulseWater);
}

ActionError validateAction(Action action, ValveState state, Moisture moisture) {
    if (action == Action::OpenValve) {
        if (state == ValveState::Open) {
            return ActionError::ValveAlreadyOpen;
        }
        if (moisture >= limits::openMoistureLimit) {
            return ActionError::MoistureTooHighForOpen;
        }
    }
    if (action == Action::PulseWater) {
        if (state == ValveState::Open) {
            return ActionError::ValveAlreadyOpen;
        }
        if (moisture >= limits::pulseMoistureLimit) {
            return ActionError::MoistureTooHighForPulse;
        }
    }
    return ActionError::None;
}

ValveState nextValveState(Action action, ValveState state) {
    if (action == Action::OpenValve) {
        return ValveState::Open;
    }
    if (action == Action::CloseValve) {
        return ValveState::Closed;
    }
    return state;
}

Moisture nextMoisture(Action action, Moisture moisture) {
    if (action != Action::PulseWater) {
        return moisture;
    }
    if (moisture > limits::maxMoisture - limits::pulseStep) {
        return limits::maxMoisture;
    }
    return moisture + limits::pulseStep;
}

Liters nextWaterUsed(Action action, Liters used) {
    if (action == Action::PulseWater) {
        return used + limits::pulseVolume;
    }
    return used;
}
