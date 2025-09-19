@echo off
SET PATH=;C:/Program Files/OpenModelica1.25.1-64bit/bin/;%PATH%;
SET ERRORLEVEL=
CALL "%CD%/PointSwitch.Test.exe" %*
SET RESULT=%ERRORLEVEL%

EXIT /b %RESULT%
