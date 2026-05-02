@echo off
title Instalador de Entorno C++ - Evaluacion Diagnostica Genesis Moya 31.370.339 Ing en informatica
echo ======================================================
echo   INSTALANDO DEPENDENCIAS Y COMPILADOR PARA C++
echo ======================================================
echo.

:: 1. Verificar si el comando g++ ya existe en la computadora
echo Comprobando si C++ ya esta instalado...
g++ --version >nul 2>&1
if %errorlevel% equ 0 (
    echo [OK] El compilador GCC (g++) ya esta instalado en este equipo.
    echo No es necesario instalar nada mas.
    goto fin
)

:: 2. Si no existe, verificar si la PC tiene Winget para descargar programas
echo [!] Compilador no detectado. Preparando instalacion automatica...
winget --version >nul 2>&1
if %errorlevel% neq 0 (
    echo [ERROR] 'winget' no esta disponible en tu version de Windows.
    echo Por favor, descarga e instala TDM-GCC o MinGW manualmente desde internet.
    goto fin
)

:: 3. Usar Winget para descargar e instalar el compilador
echo.
echo Descargando e instalando TDM-GCC (Compilador de C++ para Windows)...
echo Esto puede tardar un par de minutos, por favor espera...
winget install -e --id jmeubank.tdm-gcc --accept-source-agreements --accept-package-agreements

echo.
echo ======================================================
echo   INSTALACION FINALIZADA CON EXITO
echo ======================================================
echo [IMPORTANTE] Para que los cambios surtan efecto y Windows reconozca 
echo el comando 'g++', debes cerrar esta ventana y reiniciar tu computadora 
echo o reiniciar tu sesion de usuario.

:fin
echo.
echo ======================================================
pause