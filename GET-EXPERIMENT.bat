@echo off
setlocal
title Compiler Design Lab - Select an Experiment

where git >nul 2>nul
if errorlevel 1 (
  echo ERROR: Git is not installed or is not available in PATH.
  pause
  exit /b 1
)

git rev-parse --is-inside-work-tree >nul 2>nul
if errorlevel 1 (
  echo ERROR: Run this file from inside the cloned repository folder.
  pause
  exit /b 1
)

echo.
echo ===============================================
echo      COMPILER DESIGN LAB - SELECT EXPERIMENT
echo ===============================================
echo.
echo  1. Conversion of Infix Expression to Postfix Expression
echo  2. Validation of an if Condition
echo  3. Implementation of a Symbol Table
echo  4. Recognition of a Declarative Statement
echo  5. Detection of Unterminated Comments
echo  6. Counting Characters, Words and Lines in a File
echo  7. Implementation of a Lexical Analyzer
echo.
set /p choice=Enter the experiment number (1-7): 

set "folder="
if "%choice%"=="1" set "folder=Experiment-1-Infix-to-Postfix"
if "%choice%"=="2" set "folder=Experiment-2-If-Condition-Validation"
if "%choice%"=="3" set "folder=Experiment-3-Symbol-Table"
if "%choice%"=="4" set "folder=Experiment-4-Declarative-Statement"
if "%choice%"=="5" set "folder=Experiment-5-Unterminated-Comments"
if "%choice%"=="6" set "folder=Experiment-6-Character-Word-Line-Count"
if "%choice%"=="7" set "folder=Experiment-7-Lexical-Analyzer"

if not defined folder (
  echo.
  echo Invalid choice. Please enter a number from 1 to 7.
  pause
  exit /b 1
)

echo.
echo Selecting %folder% ...

git sparse-checkout init --cone
if errorlevel 1 (
  echo ERROR: Could not initialize sparse checkout.
  pause
  exit /b 1
)

git sparse-checkout set "%folder%"
if errorlevel 1 (
  echo ERROR: Could not retrieve the selected experiment folder.
  pause
  exit /b 1
)

git pull --ff-only origin main
if errorlevel 1 (
  echo WARNING: Pull could not be completed. The selected folder may still be available from the last fetched commit.
)

echo.
echo ===============================================
echo Selected experiment is ready:
echo %folder%
echo ===============================================
echo.
echo Open it with:
echo cd "%folder%"
echo.
echo Compile and run using the commands in that folder's README.md.
echo.
echo To select a different experiment later, run GET-EXPERIMENT.bat again.
echo Only the selected experiment folder and repository root files are kept in the working tree.
echo.
pause
endlocal
