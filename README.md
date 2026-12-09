# SmartDrive 
SmartDrive is a C++ console project which I build to explore Driver-assistance features respond to simulated sensor readings.
## Features
* Forward collision warning uses the simulated distance to a vehicle ahead.
* Automatic emergency braking simulates a braking response.
* Lane departure warning uses the vehicle's distance from the lane center.
  ## How to run on Windows
  "g++" installed , open PowerShell in the SmartDrive folder and run.
  ```powershell   g++ -std=c++17 main.cpp Vehicle.cpp -o SmartDrive.exe  .\SmartDrive.exe ```
## Code structure
* `main.cpp` contains the sensor classes, driver-assistance logic, and simulation.
* `Vehicle.h` declares the `Vehicle` class and its speed-related methods.
* `Vehicle.cpp` implements those methods.


