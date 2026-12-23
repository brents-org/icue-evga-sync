#pragma once

#include <string>

void LogInit(const std::wstring& path, bool console);
void LogSetSink(std::string* sink);
void Log(const char* fmt, ...);

std::string Narrow(const std::wstring& s);
std::wstring Widen(const std::string& s);
