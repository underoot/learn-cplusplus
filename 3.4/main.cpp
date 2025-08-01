#include <plog/Log.h>
#include <plog/Initializers/RollingFileInitializer.h>

int main() {
  plog::init(plog::debug, "Hello.txt");

  PLOGD << "Hello, Plog!";

  return 0;
}