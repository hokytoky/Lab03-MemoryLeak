#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>

using namespace std;

int main() {
  const int bytes = 1024 * 1024;
  for (int step = 1; step <= 40; ++step) {
    char* buffer = new char[bytes];
    fill(buffer, buffer + bytes, char(step));
    cout << step << " " << static_cast<void*>(buffer)
         << endl;
    delete[] buffer;
    this_thread::sleep_for(chrono::seconds(1));
  }
}