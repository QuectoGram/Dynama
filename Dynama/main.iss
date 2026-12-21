[Setup]
AppName=SquareGameSetup
AppVersion=1.3
DefaultDirName=C:\Program Files\Dynama-1.2CU\bin
DefaultGroupName=Dynama-1.3 Christmas Update
UninstallDisplayIcon={app}\main.exe
Compression=lzma2
SolidCompression=yes
PrivilegesRequired=admin
[Files]
Source: "Dynama-1.3CU.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "glfw3.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "libgcc_s_seh-1.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "libraylib.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "libstdc++-6.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "libwinpthread-1.dll"; DestDir: "{app}"; Flags: ignoreversion
[Icons]
Name: "{userdesktop}\Dynama"; Filename: "{app}\Dynama-1.3CU.exe"; WorkingDir: "{app}"
