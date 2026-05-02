@echo off
title Compilador Automatico de Proyectos - C++ Genesis Moya 31.370.339 Ing en informatica
echo ======================================================
echo   COMPILANDO PROGRAMAS PARA EVALUACION DIAGNOSTICA
echo ======================================================
echo.

:: Compilando Problema 1
echo [1/3] Compilando Analizador Lexico...
g++ "../01_Analizador_Lexico/Problema_1.cpp" -o "../01_Analizador_Lexico/programa_1.exe"
if %errorlevel% equ 0 (echo    OK: Compilado con exito.) else (echo    ERROR en Problema 1)

:: Compilando Problema 2
echo [2/3] Compilando Validador FEN...
g++ "../02_Validador_FEN/Problema_2.cpp" -o "../02_Validador_FEN/programa_2.exe"
if %errorlevel% equ 0 (echo    OK: Compilado con exito.) else (echo    ERROR en Problema 2)

:: Compilando Problema 3
echo [3/3] Compilando Conjetura de Collatz...
g++ "../03_Conjetura_Collatz/Problema_3.cpp" -o "../03_Conjetura_Collatz/programa_3.exe"
if %errorlevel% equ 0 (echo    OK: Compilado con exito.) else (echo    ERROR en Problema 3)

echo.
echo ======================================================
echo   PROCESO TERMINADO
echo ======================================================
pause