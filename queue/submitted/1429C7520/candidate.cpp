// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429C6520;
struct Object_1429C6FC0;
struct Object_1429C6520
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

unsigned long long sub_00000001429C6520(Object_1429C6520*);   // 0x00000001429C6520
// iblis: differs eight bytes of the result are used here
void* sub_00000001429C6FC0(Object_1429C6FC0*);   // 0x00000001429C6FC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429C7520
int sub_00000001429C7520(Object_1429C6520* pArg1, unsigned long long nArg2)
{
    (void)(nArg2 >= sub_00000001429C6520(pArg1) && nArg2 < (unsigned long long)sub_00000001429C6FC0((Object_1429C6FC0*)pArg1) || (_wassert((wchar_t const*)L"p >= begin() && p < end()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_internal.h", 514), 0));
    long long nLocal1 = nArg2 - pArg1->n08;
    return (int)nLocal1;
}
