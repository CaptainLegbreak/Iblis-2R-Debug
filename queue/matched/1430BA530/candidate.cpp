// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BA530;
struct Object_1430BA530_1;
struct Object_1430BA530_2;
struct Object_1430BA530_1
{
    char _unk0x00[0x140];
};
struct Object_1430BA530_2
{
    Object_1430BA530_1 t00;                 // 0x00
    unsigned char n140;                     // 0x140
};
struct Object_1430BA530
{
    Object_1430BA530_1 t00;                 // 0x00
    unsigned char n140;                     // 0x140
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001430BA530
void* sub_00000001430BA530(Object_1430BA530* pArg1, Object_1430BA530_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    MoveFrom(&pArg1->n140, &pArg2->n140);
    return pArg1;
}
