// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD7270;
struct Object_142AD7270
{
    void* p00;                              // 0x00
    char _unk0x08[0x30C];
    int n314;                               // 0x314
    int n318;                               // 0x318
    unsigned char n31C;                     // 0x31C
};

extern char g_0000000148173DC8[];   // 0x0000000148173DC8
void* sub_0000000142AD72E0(void*);   // 0x0000000142AD72E0

// 0x0000000142AD7270
void* sub_0000000142AD7270(Object_142AD7270* pArg1)
{
    sub_0000000142AD72E0(pArg1);
    pArg1->p00 = g_0000000148173DC8;
    pArg1->n314 = 0;
    pArg1->n318 = 0;
    pArg1->n31C = 100;
    return pArg1;
}
