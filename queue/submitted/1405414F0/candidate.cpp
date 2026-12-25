// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405414F0;
struct Object_1405414F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_000000014054BBA0(void*);   // 0x000000014054BBA0
void sub_00000001405F4270(void*, int, unsigned char);   // 0x00000001405F4270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405414F0
void sub_00000001405414F0(void* pArg1, unsigned char nArg2)
{
    (void)(nArg2 < 16 || (_wassert((wchar_t const*)L"eComponent < NUM_COMPONENTS", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x786), 0));
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        sub_00000001405F4270(pArg1, nLocal1, 0);
    }
    Object_1405414F0* pLocal2 = (Object_1405414F0*)sub_000000014039D1F0(pArg1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x78F), 0));
    sub_000000014054BBA0(&pLocal2->n28);
}
