// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169E650;
struct Object_14169E650
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    unsigned char n2A0;                     // 0x2A0
    unsigned char n2A1;                     // 0x2A1
    char _unk0x2A2[0x6];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x11F];
    void* p3C8;                             // 0x3C8
    unsigned char n3D0;                     // 0x3D0
    unsigned char n3D1;                     // 0x3D1
    char _unk0x3D2[0xE];
    void* p3E0;                             // 0x3E0
    void* p3E8;                             // 0x3E8
    void* p3F0;                             // 0x3F0
    void* p3F8;                             // 0x3F8
    void* p400;                             // 0x400
    unsigned char n408;                     // 0x408
    unsigned char n409;                     // 0x409
};

extern char g_0000000145FC1E70[];   // 0x0000000145FC1E70
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_000000014057FE30(void*);   // 0x000000014057FE30
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0

// 0x000000014169E650
void* sub_000000014169E650(Object_14169E650* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC1E70;
    pArg1->n2A0 = 1;
    pArg1->n2A1 = 0;
    sub_0000000140385CB0(&pArg1->n2A8);
    pArg1->p3C8 = nullptr;
    pArg1->n3D0 = 0;
    pArg1->n3D1 = 0;
    pArg1->p3E0 = sub_000000014057FE30((void*)10);
    pArg1->p3E8 = nullptr;
    pArg1->p3F0 = nullptr;
    pArg1->p3F8 = nullptr;
    pArg1->p400 = nullptr;
    pArg1->n408 = 0;
    pArg1->n409 = 0;
    return pArg1;
}
