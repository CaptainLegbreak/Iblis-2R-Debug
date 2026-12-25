// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;
struct Object_14053A070;
struct Object_14053A070
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

extern char g_0000000149DC74F0[];   // 0x0000000149DC74F0
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_0000000140541640(void*, void*);   // 0x0000000140541640
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140549DB0(void*, void*);   // 0x0000000140549DB0
void sub_000000014054BBA0(void*);   // 0x000000014054BBA0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014053A070
void sub_000000014053A070(D2UnitStrc* pArg1)
{
    Object_14053A070* pLocal1 = (Object_14053A070*)sub_000000014039D1F0(pArg1);
    Object_14053A070* pLocal2 = pLocal1;
    (void)(pLocal2 || (_wassert((const wchar_t*)L"ptGfxInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x934), 0));
    sub_000000014054BBA0(&pLocal2->n28);
    sub_0000000140541640(pArg1, pLocal2);
    sub_0000000140549DB0(g_0000000149DC74F0, pLocal2);
}
