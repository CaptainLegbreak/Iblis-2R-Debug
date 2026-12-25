// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    float f88;                              // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x22F];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x7];
    unsigned char n2C8;                     // 0x2C8
};

extern char g_0000000145FC5FE8[];   // 0x0000000145FC5FE8
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* Control_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001408CC820
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001416B37D0
void* Object_1416B3AA0(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC5FE8;
    pArg1->f88 = 1.0f;
    pArg1->n8C = 0;
    Object_1415B00B0* pLocal1 = (Object_1415B00B0*)(&pArg1->n90);
    Control_14064A530(pLocal1, (void*)"Text", pArg1);
    pArg1->n2C0 = 0;
    sub_0000000140385CB0(&pArg1->n2C8);
    return pArg1;
}
