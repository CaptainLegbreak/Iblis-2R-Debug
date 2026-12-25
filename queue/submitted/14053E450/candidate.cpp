// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
int sub_00000001437DE470(void*, int, int);   // 0x00000001437DE470
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053E450
int sub_000000014053E450(void* pArg1)
{
    (void)(strlen((const char*)pArg1) < 8 || (_wassert((wchar_t const*)L"strlen(pszFileName) < MAX_COFDATA_FILENAME", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 292), 0));
    (void)(!sub_000000014054C360(pArg1, (void*)".cof") && !sub_000000014054C360(pArg1, (void*)"\\") || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 297), 0));
    unsigned int nLocal1 = sub_00000001437DE470(pArg1, 1, 0);
    return (nLocal1 ^ nLocal1 >> 8 ^ nLocal1 >> 16 ^ nLocal1 >> 24) & 0x1FF;
}
