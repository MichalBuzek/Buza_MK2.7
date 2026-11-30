#pragma once
#include "i18n.h"

#include <error_codes_mmu.hpp>

namespace MMU2 {

inline constexpr MMUErrDesc error_list[] = {
    {
        N_("FINDA DIDNT TRIGGER"),
        N_("FINDA didn't trigger while loading the filament. Ensure the filament can move and FINDA works."),
        ErrCode::ERR_MECHANICAL_FINDA_DIDNT_TRIGGER,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("FINDA FILAM. STUCK"),
        N_("FINDA didn't switch off while unloading filament. Try unloading manually. Ensure filament can move and FINDA works."),
        ErrCode::ERR_MECHANICAL_FINDA_FILAMENT_STUCK,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("FSENSOR DIDNT TRIGG."),
        N_("Filament sensor didn't trigger while loading the filament. Ensure the sensor is calibrated and the filament reached it."),
        ErrCode::ERR_MECHANICAL_FSENSOR_DIDNT_TRIGGER,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("FSENSOR FIL. STUCK"),
        N_("Filament sensor didn't switch off while unloading filament. Ensure filament can move and the sensor works."),
        ErrCode::ERR_MECHANICAL_FSENSOR_FILAMENT_STUCK,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("PULLEY CANNOT MOVE"),
        N_("Pulley motor stalled. Ensure the pulley can move and check the wiring."),
        ErrCode::ERR_MECHANICAL_PULLEY_CANNOT_MOVE,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("FSENSOR TOO EARLY"),
        N_("Filament sensor triggered too early while loading to extruder. Check there isn't anything stuck in PTFE tube. Check that sensor reads properly."),
        ErrCode::ERR_MECHANICAL_FSENSOR_TOO_EARLY,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("INSPECT FINDA"),
        N_("Selector can't move due to FINDA detecting a filament. Make sure no filament is in Selector and FINDA works properly."),
        ErrCode::ERR_MECHANICAL_INSPECT_FINDA,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("LOAD TO EXTR. FAILED"),
        N_("Loading to extruder failed. Inspect the filament tip shape. Refine the sensor calibration, if needed."),
        ErrCode::ERR_MECHANICAL_LOAD_TO_EXTRUDER_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::Continue, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("SELECTOR CANNOT HOME"),
        N_("The Selector cannot home properly. Check for anything blocking its movement."),
        ErrCode::ERR_MECHANICAL_SELECTOR_CANNOT_HOME,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("SELECTOR CANNOT MOVE"),
        N_("The Selector cannot move. Check for anything blocking its movement. Check if the wiring is correct."),
        ErrCode::ERR_MECHANICAL_SELECTOR_CANNOT_MOVE,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("IDLER CANNOT HOME"),
        N_("The Idler cannot home properly. Check for anything blocking its movement."),
        ErrCode::ERR_MECHANICAL_IDLER_CANNOT_HOME,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("IDLER CANNOT MOVE"),
        N_("The Idler cannot move properly. Check for anything blocking its movement. Check if the wiring is correct."),
        ErrCode::ERR_MECHANICAL_IDLER_CANNOT_MOVE,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("WARNING TMC TOO HOT"),
        N_("TMC driver for the Pulley motor is almost overheating. Make sure there is sufficient airflow near the MMU board."),
        ErrCode::ERR_TEMPERATURE_WARNING_TMC_PULLEY_TOO_HOT,
        {ButtonOperations::Continue, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("WARNING TMC TOO HOT"),
        N_("TMC driver for the Selector motor is almost overheating. Make sure there is sufficient airflow near the MMU board."),
        ErrCode::ERR_TEMPERATURE_WARNING_TMC_SELECTOR_TOO_HOT,
        {ButtonOperations::Continue, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("WARNING TMC TOO HOT"),
        N_("TMC driver for the Idler motor is almost overheating. Make sure there is sufficient airflow near the MMU board."),
        ErrCode::ERR_TEMPERATURE_WARNING_TMC_IDLER_TOO_HOT,
        {ButtonOperations::Continue, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC OVERHEAT ERROR"),
        N_("TMC driver for the Pulley motor is overheated. Cool down the MMU board and reset MMU."),
        ErrCode::ERR_TEMPERATURE_TMC_PULLEY_OVERHEAT_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC OVERHEAT ERROR"),
        N_("TMC driver for the Selector motor is overheated. Cool down the MMU board and reset MMU."),
        ErrCode::ERR_TEMPERATURE_TMC_SELECTOR_OVERHEAT_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC OVERHEAT ERROR"),
        N_("TMC driver for the Idler motor is overheated. Cool down the MMU board and reset MMU."),
        ErrCode::ERR_TEMPERATURE_TMC_IDLER_OVERHEAT_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER ERROR"),
        N_("TMC driver for the Pulley motor is not responding. Try resetting the MMU. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_PULLEY_DRIVER_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER ERROR"),
        N_("TMC driver for the Selector motor is not responding. Try resetting the MMU. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_SELECTOR_DRIVER_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER ERROR"),
        N_("TMC driver for the Idler motor is not responding. Try resetting the MMU. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_IDLER_DRIVER_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER RESET"),
        N_("TMC driver for the Pulley motor was restarted. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_PULLEY_DRIVER_RESET,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER RESET"),
        N_("TMC driver for the Selector motor was restarted. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_SELECTOR_DRIVER_RESET,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER RESET"),
        N_("TMC driver for the Idler motor was restarted. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_IDLER_DRIVER_RESET,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC UNDERVOLTAGE ERR"),
        N_("Not enough current for the Pulley TMC driver. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_PULLEY_UNDERVOLTAGE_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC UNDERVOLTAGE ERR"),
        N_("Not enough current for the Selector TMC driver. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_SELECTOR_UNDERVOLTAGE_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC UNDERVOLTAGE ERR"),
        N_("Not enough current for the Idler TMC driver. There is probably an issue with the electronics. Check the wiring and connectors."),
        ErrCode::ERR_ELECTRO_TMC_IDLER_UNDERVOLTAGE_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER SHORTED"),
        N_("Short circuit on the Pulley TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_PULLEY_DRIVER_SHORTED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER SHORTED"),
        N_("Short circuit on the Selector TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_SELECTOR_DRIVER_SHORTED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("TMC DRIVER SHORTED"),
        N_("Short circuit on the Idler TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_TMC_IDLER_DRIVER_SHORTED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU SELFTEST FAILED"),
        N_("MMU selftest failed on the Pulley TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_MMU_PULLEY_SELFTEST_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU SELFTEST FAILED"),
        N_("MMU selftest failed on the Selector TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_MMU_SELECTOR_SELFTEST_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU SELFTEST FAILED"),
        N_("MMU selftest failed on the Idler TMC driver. Check the wiring and connectors. If the issue persists contact support."),
        ErrCode::ERR_ELECTRO_MMU_IDLER_SELFTEST_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU MCU ERROR"),
        N_("MMU detected a power-related issue. Check the wiring and connectors. If the issue persists, contact support."),
        ErrCode::ERR_ELECTRO_MCU_POWER_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU MCU UNDERPOWER"),
        N_("MMU MCU detected a 5V undervoltage. There might be an issue with the electronics. Check the wiring and connectors"),
        ErrCode::ERR_ELECTRO_MCU_UNDERVOLTAGE_VCC,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU NOT RESPONDING"),
        N_("MMU not responding. Check the wiring and connectors."),
        ErrCode::ERR_CONNECT_MMU_NOT_RESPONDING,
        {ButtonOperations::ResetMMU, ButtonOperations::DisableMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("COMMUNICATION ERROR"),
        N_("MMU not responding correctly. Check the wiring and connectors."),
        ErrCode::ERR_CONNECT_COMMUNICATION_ERROR,
        {ButtonOperations::ResetMMU, ButtonOperations::DisableMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FIL. ALREADY LOADED"),
        N_("Cannot perform the action, filament is already loaded. Unload it first."),
        ErrCode::ERR_SYSTEM_FILAMENT_ALREADY_LOADED,
        {ButtonOperations::Unload, ButtonOperations::Continue, ButtonOperations::NoOperation},
        ErrType::WARNING
    },
    {
        N_("INVALID TOOL"),
        N_("Requested filament tool is not available on this hardware. Check the G-code for tool index out of range (T0-T4)."),
        ErrCode::ERR_SYSTEM_INVALID_TOOL,
        {ButtonOperations::StopPrint, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("QUEUE FULL"),
        N_("MMU Firmware internal error, please reset the MMU."),
        ErrCode::ERR_SYSTEM_QUEUE_FULL,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU FW UPDATE NEEDED"),
        N_("The MMU firmware version is incompatible with the printer's FW. Update to compatible version."),
        ErrCode::ERR_SYSTEM_FW_UPDATE_NEEDED,
        {ButtonOperations::ResetMMU, ButtonOperations::DisableMMU, ButtonOperations::NoOperation},
        ErrType::USER_ACTION
    },
    {
        N_("FW RUNTIME ERROR"),
        N_("Internal runtime error. Try resetting the MMU or updating the firmware."),
        ErrCode::ERR_SYSTEM_FW_RUNTIME_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("UNLOAD MANUALLY"),
        N_("Filament detected unexpectedly. Ensure no filament is loaded. Check the sensors and wiring."),
        ErrCode::ERR_SYSTEM_UNLOAD_MANUALLY,
        {ButtonOperations::NoOperation, ButtonOperations::Retry, ButtonOperations::NoOperation},
        ErrType::USER_ACTION
    },
    {
        N_("FILAMENT EJECTED"),
        N_("Remove the ejected filament from the front of the MMU.\n\nTip: Filament is automatically ejected when the end of the spool is reached."),
        ErrCode::ERR_SYSTEM_FILAMENT_EJECTED,
        {ButtonOperations::NoOperation, ButtonOperations::Continue, ButtonOperations::NoOperation},
        ErrType::USER_ACTION
    },
    {
        N_("UNKNOWN ERROR"),
        N_("Unexpected error occurred."),
        ErrCode::ERR_OTHER_UNKNOWN_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::ResetMMU, ButtonOperations::NoOperation},
        ErrType::ERROR
    }
};

}  // namespace MMU2
