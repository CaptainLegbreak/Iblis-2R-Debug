// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F24630;
struct Object_143F24630
{
    void* p00;                              // 0x00
    char _unk0x08[0x2F8];
    void* p300;                             // 0x300
    int n308;                               // 0x308
    int n30C;                               // 0x30C
    int n310;                               // 0x310
    int n314;                               // 0x314
    int n318;                               // 0x318
    int n31C;                               // 0x31C
    void* p320;                             // 0x320
    unsigned char n328;                     // 0x328
};

extern char g_00000001489BFF20[];   // 0x00000001489BFF20
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_00000001415A0060(void*, void*, void*);   // 0x00000001415A0060

// 0x0000000143F24630
void* sub_0000000143F24630(Object_143F24630* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415A0060(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BFF20;
    pArg1->p300 = nullptr;
    pArg1->n308 = 0;
    pArg1->n30C = 15;
    pArg1->n310 = 3;
    pArg1->n314 = 0;
    pArg1->n318 = 94;
    pArg1->n31C = 190;
    pArg1->p320 = nullptr;
    sub_000000014041BE00(&pArg1->n328);
    return pArg1;
}
