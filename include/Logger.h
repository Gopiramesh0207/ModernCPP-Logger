#pragma once

#include <string>

class Logger
{
public:

    static Logger& instance();

    void info(const std::string& message);

    void warning(const std::string& message);

    void error(const std::string& message);

    void debug(const std::string& message);

private:

    Logger();

    void write(const std::string& level,
        const std::string& message);
};