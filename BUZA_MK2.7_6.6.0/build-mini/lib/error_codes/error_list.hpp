#pragma once
#include "i18n.h"

#include <error_codes.hpp>

inline constexpr ErrDesc error_list[] = {
    {
        N_("FS Troubleshooting"),
        N_("If the filament sensor is unresponsive, clean it from debris. Alternatively, you can disable it."),
        ErrCode::ERR_MECHANICAL_FILAMENT_SENSOR_STUCK_HELP,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FSensors Disabled"),
        N_("Filament sensors are disabled. Enable them manually after printing."),
        ErrCode::ERR_MECHANICAL_FILAMENT_SENSORS_DISABLED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("PREHEAT ERROR"),
        N_("Check the heatbed heater & thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_BED_PREHEAT_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("PREHEAT ERROR"),
        N_("Check the print head heater & thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HOTEND_PREHEAT_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("THERMAL RUNAWAY"),
        N_("Check the heatbed thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_BED_THERMAL_RUNAWAY,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("THERMAL RUNAWAY"),
        N_("Check the print head thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HOTEND_THERMAL_RUNAWAY,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MAXTEMP ERROR"),
        N_("Check the heatbed thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_BED_MAXTEMP_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MAXTEMP ERROR"),
        N_("Check the print head thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HOTEND_MAXTEMP_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MINTEMP ERROR"),
        N_("Check the heatbed thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_BED_MINTEMP_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MINTEMP ERROR"),
        N_("Check the print head thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HOTEND_MINTEMP_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HEATBREAK MINTEMP ERROR"),
        N_("Check the heatbreak thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HEATBREAK_MINTEMP_ERR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HEATBREAK MAXTEMP ERROR"),
        N_("Check the heatbreak thermistor wiring for possible damage."),
        ErrCode::ERR_TEMPERATURE_HEATBREAK_MAXTEMP_ERR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MCU MAXTEMP ERROR"),
        N_("MCU in %s is overheated."),
        ErrCode::ERR_TEMPERATURE_MCU_MAXTEMP_ERR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HOMING ERROR Z"),
        N_("SuperPINDA sensor is probably broken or disconnected, could not home Z-axis properly."),
        ErrCode::ERR_ELECTRO_HOMING_ERROR_Z,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HOMING ERROR X"),
        N_("Failed to home the extruder in X-axis, make sure there is no obstacle on X-axis."),
        ErrCode::ERR_ELECTRO_HOMING_ERROR_X,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HOMING ERROR Y"),
        N_("Failed to home the Y-axis, make sure there is no obstacle on Y-axis."),
        ErrCode::ERR_ELECTRO_HOMING_ERROR_Y,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("USB PORT OVERCURRENT"),
        N_("Overcurrent detected on USB port."),
        ErrCode::ERR_ELECTRO_USB_HOST_OVERCURRENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("USB DEVICE OVERCURRENT"),
        N_("Overcurrent detected on the connected USB device, disconnect it."),
        ErrCode::ERR_ELECTRO_USB_DEVICE_OVERCURRENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("NOZZLE HEATER OVERCURRENT"),
        N_("Overcurrent detected on nozzle heater."),
        ErrCode::ERR_ELECTRO_NOZZLE_OVERCURRENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MMU OVERCURRENT"),
        N_("Overcurrent detected on the MMU port, disconnect the device."),
        ErrCode::ERR_ELECTRO_MMU_OVERCURRENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C SEND FAILED"),
        N_("HAL detected an I2C error when sending data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_TX_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C SEND BUSY"),
        N_("HAL detected an I2C busy state when sending data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_TX_BUSY,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C SEND TIMEOUT"),
        N_("HAL detected an I2C timeout when sending data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_TX_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C SEND UNDEFINED"),
        N_("HAL detected an I2C undefined error when sending data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_TX_UNDEFINED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C RECEIVE FAILED"),
        N_("HAL detected an I2C error when receiving data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_RX_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C RECEIVE BUSY"),
        N_("HAL detected an I2C busy state when receiving data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_RX_BUSY,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C RECEIVE TIMEOUT"),
        N_("HAL detected an I2C timeout when receiving data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_RX_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("I2C RECEIVE UNDEFINED"),
        N_("HAL detected an I2C undefined error when receiving data via I2C."),
        ErrCode::ERR_ELECTRO_I2C_RX_UNDEFINED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("ACCELEROMETER COMMUNICATION FAILED"),
        N_("Check that the accelerometer cable is plugged in and not damaged."),
        ErrCode::ERR_ELECTRO_ACCELEROMETER_COMMUNICATION_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("CONNECT REGISTRATION FAILED"),
        N_("Registration to Prusa Connect failed due to:"),
        ErrCode::ERR_CONNECT_CONNECT_REGISTRATION_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("G-CODE METRICS CONFIG CHANGE"),
        N_("Gcode is trying to change metrics configuration.\n\nAllow the changes?"),
        ErrCode::ERR_CONNECT_GCODE_METRICS_CONFIG_CHANGE,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("OPENPRINTTAG ASSIGNED"),
        N_("OpenPrintTag has been linked with the filament. Filament usage data will be stored on the tag."),
        ErrCode::ERR_CONNECT_OPENPRINTTAG_ASSIGNED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("OPENPRINTTAG CANNOT TRACK"),
        N_("The OpenPrintTag does not allow filament usage tracking. Filament consumption will not be saved."),
        ErrCode::ERR_CONNECT_OPENPRINTTAG_CANNOT_TRACK,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("OPENPRINTTAG WRITE FAILED"),
        N_("Failed to write usage data to OpenPrintTag. Make sure it has not been removed from the reader."),
        ErrCode::ERR_CONNECT_OPENPRINTTAG_USAGE_WRITE_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("EMERGENCY STOP"),
        N_("Emergency stop invoked by G-code (M112)."),
        ErrCode::ERR_SYSTEM_EMERGENCY_STOP,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("MARLIN REQUEST TIMEOUT"),
        N_("Marlin client could not send message to Marlin server and timeout was reached."),
        ErrCode::ERR_SYSTEM_MARLIN_CLIENT_SERVER_REQUEST_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("BBF ALLOCATION FAILED"),
        N_("Space allocation for firmware BBF file failed. Repeat the action or try another USB drive."),
        ErrCode::ERR_SYSTEM_BBF_ALLOCATION_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("BBF INITIALIZATION FAILED"),
        N_("BBF initialization failed, repeat the action or try another USB drive."),
        ErrCode::ERR_SYSTEM_BBF_INIT_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("Gcode Corruption"),
        N_("Gcode on the USB drive is corrupt. Fix manually before resuming."),
        ErrCode::ERR_SYSTEM_GCODE_CORRUPTION,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("Gcode Cropped"),
        N_("G-code command was too long and did not fit in the internal buffers. As a result, it may have been executed incorrectly."),
        ErrCode::ERR_SYSTEM_GCODE_CROPPED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("SELFTEST NOT PASSED"),
        N_("The previous tests must be completed before this one."),
        ErrCode::ERR_SYSTEM_ACTION_SELFTEST_REQUIRED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("INTERNAL ERROR"),
        N_("We are actively working on resolving these issues. Please send the crash dump, saved upon reset, to our support team."),
        ErrCode::ERR_SYSTEM_INTERNAL_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("UNKNOWN ERROR"),
        N_("This error code is not found\nin our database.\nContact the support."),
        ErrCode::BOOTLOADER_UNKNOWN_ERROR_CODE,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("USB FLASH DRIVE NOT CONNECTED"),
        N_("USB drive not\nconnected! Please\ninsert a USB drive\nwith a valid\nfirmware file."),
        ErrCode::BOOTLOADER_USB_NOT_CONNECTED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("INVALID FW SIZE ON USB FLASH DRIVE"),
        N_("Firmware file has\ninvalid size!\nCheck the file\non the USB drive\nand try again."),
        ErrCode::BOOTLOADER_INVALID_FW_SIZE_ON_USB,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("NO FW ON USB FLASH DRIVE"),
        N_("Firmware file\nmissing in the USB\nflash!"),
        ErrCode::BOOTLOADER_NO_FW_ON_USB,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FLASH ERASE ERROR"),
        N_("Error erasing\n flash! Restart\nthe printer and\ntry again."),
        ErrCode::BOOTLOADER_FLASH_ERASE_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("IMPOSTER! FAKE SIGNATURE"),
        N_("Firmware signature\nverification failed!\nOnly official\nsigned firmware can\nbe flashed."),
        ErrCode::BOOTLOADER_SIGNATURE_VERIFICATION_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("HASH VERIFICATION FAILED"),
        N_("Firmware hash\nverification failed!\nFirmware file is\ndamaged. Try\ndownloading and\ncopying it onto the\nUSB drive again."),
        ErrCode::BOOTLOADER_HASH_VERIFICATION_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FW IN INTERNAL FLASH CORRUPTED"),
        N_("Firmware in the\ninternal flash\ncorrupted! Please\nreflash the\nfirmware."),
        ErrCode::BOOTLOADER_FW_IN_INTERNAL_FLASH_CORRUPTED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FIRMWARExPRINTER MISMATCH"),
        N_("Firmware and hardware\nversions do not\nmatch. Make sure\nyou have the right\nfirmware file for\nyour printer."),
        ErrCode::BOOTLOADER_HW_VERSION_ERR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("UNSUPPORTED PRINTER MODEL"),
        N_("Firmware/printer\ntypes do not match.\nMake sure you have\nthe right firmware\nfile for your\nprinter model."),
        ErrCode::BOOTLOADER_UNSUPPORTED_PRINTER_TYPE,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("UNSUPPORTED BUDDY FW"),
        N_("Firmware/printer\nversions do not\nmatch! You are\ntrying to flash\nFW meant for other\nrevision of the\nBuddy board."),
        ErrCode::BOOTLOADER_UNSUPPORTED_PRINTER_VERSION,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("FIRMWARE MISSING"),
        N_("No firmware found\nin the internal\nflash! Please\nflash firmware\nfirst!"),
        ErrCode::BOOTLOADER_NO_FW_IN_INTERNAL_FLASH,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("USB FLASH ERROR"),
        N_("File system error!\nTry a different USB\ndrive or format the\ndrive with FAT32\nfilesystem (all \ndata will be lost)!"),
        ErrCode::BOOTLOADER_FILE_SYSTEM_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("UNSUPPORTED FIRMWARE BBF FILE"),
        N_("USB flash drive contains\nunsupported firmware BBF file."),
        ErrCode::BOOTLOADER_UNSUPPORTED_BBF_VERSION,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("EXTRUDER NOT DETECTED"),
        N_("Unable to verify the extruder type, check the wiring and connectors."),
        ErrCode::BOOTLOADER_BT_EXTRUDER_NOT_DETECTED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("Unknown file system"),
        N_("Use a different USB drive or reformat this one to the supported FAT32 file system."),
        ErrCode::WARNING_USB_DRIVE_UNSUPPORTED_FILE_SYSTEM,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::ERROR
    },
    {
        N_("Warning"),
        N_("Please complete Calibrations & Tests before using the printer."),
        ErrCode::CONNECT_UNFINISHED_SELFTEST,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Recommendation"),
        N_("New FW available"),
        ErrCode::CONNECT_PRINT_PREVIEW_NEW_FW,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("The G-code isn't fully compatible"),
        ErrCode::CONNECT_PRINT_PREVIEW_WRONG_PRINTER,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Filament not detected. Load filament now?\nSelect NO to cancel the print.\nSelect DISABLE FS to disable the filament sensor and continue print."),
        ErrCode::CONNECT_PRINT_PREVIEW_NO_FILAMENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("This G-code was set up for another filament type."),
        ErrCode::CONNECT_PRINT_PREVIEW_WRONG_FILAMENT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("File error"),
        N_("File error"),
        ErrCode::CONNECT_PRINT_PREVIEW_FILE_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("The heatbed cooled down during the power outage, printed object might have detached. Inspect it before continuing."),
        ErrCode::CONNECT_POWER_PANIC_COLD_BED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("CRASH DETECTED"),
        N_("Length of an axis is too long.\nMotor current is too low, probably.\nRetry check, pause or resume the print?"),
        ErrCode::CONNECT_CRASH_RECOVERY_AXIS_LONG,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("CRASH DETECTED"),
        N_("Length of an axis is too short.\nThere's an obstacle or bearing issue.\nRetry check, pause or resume the print?"),
        ErrCode::CONNECT_CRASH_RECOVERY_AXIS_SHORT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("CRASH DETECTED"),
        N_("Repeated collision has been detected.\nDo you want to resume or pause the print?"),
        ErrCode::CONNECT_CRASH_RECOVERY_REPEATED_CRASH,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("CRASH DETECTED"),
        N_("Unable to home the printer.\nDo you want to try again?"),
        ErrCode::CONNECT_CRASH_RECOVERY_HOME_FAIL,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Print fan not spinning. Check it for possible debris, then inspect the wiring."),
        ErrCode::CONNECT_PRINT_FAN_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Heating disabled due to 30 minutes of inactivity."),
        ErrCode::CONNECT_HEATERS_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Measured temperature is not matching expected value. Check the thermistor is in contact with hotend. In case of damage, replace it."),
        ErrCode::CONNECT_HOTEND_TEMP_DISCREPANCY,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Heating disabled due to 30 minutes of inactivity."),
        ErrCode::CONNECT_NOZZLE_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Steppers disabled due to inactivity."),
        ErrCode::CONNECT_STEPPERS_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("USB drive or file error, the print is now paused. Reconnect the drive."),
        ErrCode::CONNECT_USB_FLASH_DISK_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Heatbreak thermistor is disconnected. Inspect the wiring."),
        ErrCode::CONNECT_HEATBREAK_THERMISTOR_FAIL,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("G-Code transfer running too slow. Check your network for issues or use different USB drive. Press Continue to resume printing."),
        ErrCode::CONNECT_NOT_DOWNLOADED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("MCU in Buddy is overheated, likely due to exceeding the printer's operating temperature. Prevent overheating for optimal performance."),
        ErrCode::CONNECT_BUDDY_MCU_MAX_TEMP,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Hotend fan not spinning. Check it for possible debris, then inspect the wiring."),
        ErrCode::CONNECT_HOTEND_FAN_ERROR,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Replace filament"),
        N_("Please replace filament."),
        ErrCode::CONNECT_FILAMENT_RUNOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Warning"),
        N_("Bed leveling failed. Try again?"),
        ErrCode::CONNECT_PROBING_FAILED,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Quick Pause"),
        N_("Waiting for the user. Press \"Resume\" once the printer is ready."),
        ErrCode::CONNECT_QUICK_PAUSE,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    },
    {
        N_("Loading Timeout"),
        N_("Filament loading timed out."),
        ErrCode::CONNECT_FILAMENT_LOADING_TIMEOUT,
        {ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation, ButtonOperations::NoOperation},
        ErrType::CONNECT
    }
};
