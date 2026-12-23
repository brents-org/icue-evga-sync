#pragma once

#include <string>

int Install(const std::wstring& sourceDir);
int Uninstall();
void CleanUpUninstallCopy();

bool StopRunning(unsigned timeoutMs);

std::wstring ExeDir();

extern const wchar_t kInstanceMutexName[];
extern const wchar_t kStopEventName[];
extern const wchar_t* const kInstalledFiles[3];
