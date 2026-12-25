// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079CC8;   // 0x000000014B079CC8
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
bool sub_000000014345D720();   // 0x000000014345D720
void sub_000000014345DA70(void*);   // 0x000000014345DA70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here
void* sub_0000000145343A30(void*, void*);   // 0x0000000145343A30
int sub_0000000145344170(void*);   // 0x0000000145344170
unsigned char sub_00000001453442D0(char*, char*);   // 0x00000001453442D0

// 0x000000014345DAC0
void sub_000000014345DAC0(int* pArg1)
{
    (void)(!g_000000014B079CC8 || (_wassert((wchar_t const*)L"gCommonDataCache == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\udata.cpp", 274), 0));
    g_000000014B079CC8 = (void*)sub_0000000145343720((void*)sub_0000000145344170, (void*)sub_00000001453442D0, nullptr, pArg1);
    if (sub_000000014345D2A0(*pArg1))
        return;
    (void)(g_000000014B079CC8 || (_wassert((wchar_t const*)L"gCommonDataCache != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\udata.cpp", 279), 0));
    sub_0000000145343A30(g_000000014B079CC8, (void*)sub_000000014345DA70);
    sub_0000000143434BB0(16, (void*)sub_000000014345D720);
}
