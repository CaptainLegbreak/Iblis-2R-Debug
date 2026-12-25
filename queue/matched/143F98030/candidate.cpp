// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_143F98000;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    float fC0;                              // 0xC0
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    float fE0;                              // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    unsigned char nEC;                      // 0xEC
};

extern char g_00000001489D69C8[];   // 0x00000001489D69C8
void* sub_00000001415B9AE0(Object_1415B00B0*, void*, void*);   // 0x00000001415B9AE0
void* sub_0000000143F98000(Object_143F98000*);   // 0x0000000143F98000

// 0x0000000143F98030
void* sub_0000000143F98030(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B9AE0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D69C8;
    sub_0000000143F98000((Object_143F98000*)(&pArg1->nB0));
    pArg1->fC0 = 0.0f;
    pArg1->fC4 = 0.0f;
    pArg1->fC8 = 0.0f;
    pArg1->fCC = 1.0f;
    pArg1->fD0 = 0.0f;
    pArg1->fD4 = 0.0f;
    pArg1->fD8 = 0.0f;
    pArg1->fDC = 1.0f;
    pArg1->fE0 = 1.0f;
    pArg1->nE4 = 0;
    pArg1->nE8 = 0;
    pArg1->nEC = 0;
    return pArg1;
}
