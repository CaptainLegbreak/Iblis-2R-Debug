// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141699610;
struct Object_141699610
{
    void* p00;                              // 0x00
    char _unk0x08[0x138];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x13F];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x13F];
    int n3C0;                               // 0x3C0
    int n3C4;                               // 0x3C4
    int n3C8;                               // 0x3C8
    int n3CC;                               // 0x3CC
    unsigned char n3D0;                     // 0x3D0
};

extern char g_0000000145FBDD68[];   // 0x0000000145FBDD68
void* sub_0000000140894C60(void*, void*, void*);   // 0x0000000140894C60

// 0x0000000141699610
void* sub_0000000141699610(Object_141699610* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140894C60(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FBDD68;
    void* pLocal1 = &pArg1->n140;
    sub_0000000140894C60(pLocal1, (void*)"Left Cap", pArg1);
    void* pLocal2 = &pArg1->n280;
    sub_0000000140894C60(pLocal2, (void*)"Right Cap", pArg1);
    pArg1->n3C0 = 0;
    pArg1->n3C4 = 0;
    pArg1->n3C8 = 0;
    pArg1->n3CC = 0;
    pArg1->n3D0 = 0;
    return pArg1;
}
