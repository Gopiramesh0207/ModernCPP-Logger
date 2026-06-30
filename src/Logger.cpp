#include "Logger.h"

#include <iostream>

Logger::Logger()
{
}

Logger& Logger::instance()
{
    static Logger logger;
    return logger;
}

void Logger::info(const std::string& message)
{
    write("INFO", message);
}

void Logger::warning(const std::string& message)
{
    write("WARNING", message);
}

void Logger::error(const std::string& message)
{
    write("ERROR", message);
}

void Logger::debug(const std::string& message)
{
    write("DEBUG", message);
}

void Logger::write(const std::string& level,
    const std::string& message)
{
    std::cout
        << "[" << level << "] "
        << message
        << std::endl;
}