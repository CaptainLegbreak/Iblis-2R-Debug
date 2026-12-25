// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C0250;
struct Object_1419C0250_1;
struct Object_1419C0250_1
{
    char _unk0x00[0x8];
    Object_1419C0250* p08;                  // 0x08
};
struct Object_1419C0250
{
    char _unk0x00[0x10];
    Object_1419C0250* p10;                  // 0x10
    Object_1419C0250* p18;                  // 0x18
};

// 0x00000001419C0250
void* sub_00000001419C0250(Object_1419C0250_1* pArg1, Object_1419C0250* pArg2)
{
    pArg2->p18 = pArg1->p08;
    if (pArg1->p08->p10)
    {
        pArg2->p10 = pArg1->p08->p10;
        pArg1->p08->p10->p18 = pArg2;
    }
    pArg1->p08->p10 = pArg2;
    pArg1->p08 = pArg2;
    return pArg2;
}
