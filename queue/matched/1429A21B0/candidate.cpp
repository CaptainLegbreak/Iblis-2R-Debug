// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A21B0;
struct Object_1429A21B0_1;
struct Object_1429A21B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A21B0
{
    char _unk0x00[0x20];
    float f20;                              // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x6C];
    unsigned char n94;                      // 0x94
    unsigned char n95;                      // 0x95
    char _unk0x96[0x1];
    unsigned char n97;                      // 0x97
    char _unk0x98[0x10];
    int nA8;                                // 0xA8
};

bool sub_000000014299E990(int);   // 0x000000014299E990
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A21B0
void sub_00000001429A21B0(Object_1429A21B0* pArg1, Object_1429A21B0_1* pArg2, int nArg3)
{
    if (nArg3 != 0 && !(pArg1->nA8 & nArg3))
        return;
    (void)(nArg3 == 0 || sub_000000014299E990(nArg3) || (_wassert((wchar_t const*)L"cond == 0 || ImIsPowerOfTwo(cond)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x18E7), 0));
    pArg1->nA8 &= -15;
    if (pArg2->f00 > 0.0f)
    {
        pArg1->n94 = 0;
        pArg1->f20 = (float)(int)pArg2->f00;
    }
    else
    {
        pArg1->n94 = 2;
        pArg1->n97 = 0;
    }
    if (pArg2->f04 > 0.0f)
    {
        pArg1->n95 = 0;
        pArg1->f24 = (float)(int)pArg2->f04;
        return;
    }
    pArg1->n95 = 2;
    pArg1->n97 = 0;
}
