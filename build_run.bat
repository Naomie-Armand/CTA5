@echo off
setlocal
rem Build script for Module 5
where g++ >NUL 2>&1
if errorlevel 1 (
  echo g++ not found. Please install MinGW-w64 and add it to PATH.
  exit /b 1
)
if not exist CSC450_CT5_mod5.txt (
  echo NOTE: Place your provided CSC450_CT5_mod5.txt in this folder before running.
  echo Creating a placeholder so compile+run can proceed...
  echo Please be sure to replace this with the instructor-provided file.> CSC450_CT5_mod5.txt
  echo If those first three lines are deleted, then your program is not functioning as expected.>> CSC450_CT5_mod5.txt
  echo --- END PLACEHOLDER HEADER --- >> CSC450_CT5_mod5.txt
)
g++ -std=c++17 -O2 -Wall -Wextra -o mod5.exe src\main.cpp
if errorlevel 1 exit /b 1
echo.
echo ===== Running mod5.exe =====
mod5.exe
echo.
echo Done. Check CSC450_CT5_mod5.txt and CSC450-mod5-reverse.txt
endlocal
