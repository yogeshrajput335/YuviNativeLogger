#pragma once

#ifdef NATIVELOGGER_EXPORTS
#define LOGGER_API __declspec(dllexport)
#else
#define LOGGER_API __declspec(dllimport)
#endif

extern "C"
{
    LOGGER_API void LogInfo(const char* message);
    LOGGER_API void LogWarning(const char* message);
    LOGGER_API void LogError(const char* message);
}