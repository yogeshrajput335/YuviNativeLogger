#include "pch.h"
#include "Logger.h"
#include <fstream>
#include <ctime>

void WriteLog(const char* level, const char* message)
{
    std::ofstream file("application.log", std::ios::app);

    std::time_t now = std::time(nullptr);
    char timeStr[26];
    ctime_s(timeStr, sizeof(timeStr), &now);
    timeStr[strlen(timeStr) - 1] = '\0';

    file << "[" << timeStr << "] "
        << "[" << level << "] "
        << message << std::endl;

    file.close();
}

extern "C"
{
    void LogInfo(const char* message)
    {
        WriteLog("INFO", message);
    }

    void LogWarning(const char* message)
    {
        WriteLog("WARNING", message);
    }

    void LogError(const char* message)
    {
        WriteLog("ERROR", message);
    }
}
