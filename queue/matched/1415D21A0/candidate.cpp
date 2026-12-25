// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415D0450;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    unsigned char n94;                      // 0x94
    char _unk0x95[0x1F];
    float fB4;                              // 0xB4
    float fB8;                              // 0xB8
    float fBC;                              // 0xBC
    float fC0;                              // 0xC0
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    int nDC;                                // 0xDC
    float fE0;                              // 0xE0
    float fE4;                              // 0xE4
    float fE8;                              // 0xE8
    float fEC;                              // 0xEC
    float fF0;                              // 0xF0
    float fF4;                              // 0xF4
    float fF8;                              // 0xF8
    float fFC;                              // 0xFC
    float f100;                             // 0x100
    float f104;                             // 0x104
};

extern char g_0000000145FA55D8[];   // 0x0000000145FA55D8
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001415D0450(Object_1415D0450*);   // 0x00000001415D0450

// 0x00000001415D21A0
void* sub_00000001415D21A0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA55D8;
    pArg1->f88 = 0.4f;
    pArg1->f8C = 0.6f;
    pArg1->f90 = 2e+02f;
    sub_00000001415D0450((Object_1415D0450*)(&pArg1->n94));
    pArg1->fB4 = 3.0f;
    pArg1->fB8 = 256.0f;
    pArg1->fBC = 16.0f;
    pArg1->fC0 = 64.0f;
    pArg1->fC4 = 0.5f;
    pArg1->fC8 = 0.05f;
    pArg1->fCC = 0.285f;
    pArg1->fD0 = 0.5f;
    pArg1->fD4 = 0.071f;
    pArg1->fD8 = 0.25f;
    pArg1->nDC = 48;
    pArg1->fE0 = 0.1f;
    pArg1->fE4 = 0.15f;
    pArg1->fE8 = 48.0f;
    pArg1->fEC = 96.0f;
    pArg1->fF0 = 24.0f;
    pArg1->fF4 = 0.4f;
    pArg1->fF8 = 0.225f;
    pArg1->fFC = 0.4f;
    pArg1->f100 = 0.175f;
    pArg1->f104 = 0.034f;
    return pArg1;
}
