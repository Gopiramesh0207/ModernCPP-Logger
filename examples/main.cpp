#include "Logger.h"

int main()
{
    Logger::instance().info("Application Started");

    Logger::instance().warning("Low Memory");

    Logger::instance().error("Image Not Found");

    Logger::instance().debug("Frame Received");

    return 0;
}