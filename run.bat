@echo off
echo Compiling Tic-Tac-Toe...
g++ tictactoe.cpp -o tictactoe.exe

if %errorlevel% equ 0 (
    echo Compilation successful!
    echo.
    echo Starting game...
    echo.
    tictactoe.exe
) else (
    echo Compilation failed! Make sure g++ is installed and in your PATH.
    pause
    exit /b 1
)

pause

