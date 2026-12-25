// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141587620;
struct Object_141587620_1;
struct Object_141587620_2;
struct Object_141587620_3;
struct Object_141587620_4;
struct Object_141587620_3
{
    char _unk0x00[0x24];
};
struct Object_141587620_4
{
    Object_141587620_3 t00;                 // 0x00
};
struct Object_141587620_1
{
    char _unk0x00[0x24];
};
struct Object_141587620_2
{
    Object_141587620_1 t00;                 // 0x00
};
struct Object_141587620
{
    Object_141587620_1 t00;                 // 0x00
    Object_141587620_3 t24;                 // 0x24
};

// 0x0000000141587620
void* sub_0000000141587620(Object_141587620* pArg1, Object_141587620_2* pArg2, Object_141587620_4* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t24 = pArg3->t00;
    return pArg1;
}
