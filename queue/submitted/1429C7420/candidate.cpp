// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C6520;
struct Object_1429C6FC0;

unsigned long long sub_00000001429C6520(Object_1429C6520*);   // 0x00000001429C6520
// iblis: differs eight bytes of the result are used here
int sub_00000001429C6620(void*, int*);   // 0x00000001429C6620
void* sub_00000001429C6FC0(Object_1429C6FC0*);   // 0x00000001429C6FC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C7420
void* sub_00000001429C7420(Object_1429C6520* pArg1, unsigned long long nArg2)
{
    long long nLocal1 = 4;
    (void)(nArg2 >= sub_00000001429C6520(pArg1) && nArg2 < (unsigned long long)sub_00000001429C6FC0((Object_1429C6FC0*)pArg1) || (_wassert((wchar_t const*)L"p >= begin() && p < end()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 511), 0));
    nArg2 += (long long)sub_00000001429C6620(pArg1, (int*)nArg2);
    if (nArg2 == (long long)sub_00000001429C6FC0((Object_1429C6FC0*)pArg1) + nLocal1)
        return nullptr;
    (void)(nArg2 < (unsigned long long)sub_00000001429C6FC0((Object_1429C6FC0*)pArg1) || (_wassert((wchar_t const*)L"p < end()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 511), 0));
    return (void*)nArg2;
}
