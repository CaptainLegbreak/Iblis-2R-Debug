#include <windows.h>
// 0x0000000143B67420
LSTATUS sub_0000000143B67420(HKEY hKey, LPCWSTR name, LPBYTE data, DWORD cbSize)
{
    return RegQueryValueExW(hKey, name, 0, 0, data, &cbSize);
}
