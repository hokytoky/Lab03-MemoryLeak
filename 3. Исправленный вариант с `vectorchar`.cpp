#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>
#include <vector>

using namespace std;

int main() {
  const int bytes = 1024 * 1024;
  for (int step = 1; step <= 40; ++step) {
    vector<char> buffer(bytes);
    fill(buffer.begin(), buffer.end(), char(step));
    cout << step << " " << static_cast<void*>(buffer.data())
         << endl;
    this_thread::sleep_for(chrono::seconds(1));
  }
}