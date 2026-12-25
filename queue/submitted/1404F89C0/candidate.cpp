// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1404F89C0;
struct Object_1404F89C0
{
    void* _unk0x00[2];
};

void sub_00000001404B9860(void*);   // 0x00000001404B9860
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001404F89C0
void sub_00000001404F89C0(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"pbCmd", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xDD8), 0));
    Object_1404F89C0 tLocal1;
    memcpy(&tLocal1, pArg1, 7);
    sub_00000001404B9860(&tLocal1);
}
