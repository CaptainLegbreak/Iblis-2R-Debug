// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140504F40;
struct Object_140504F40_1;
struct Object_140504F40_2;
struct Object_140504F40_1
{
    char _unk0x00[0x5C];
};
struct Object_140504F40_2
{
    Object_140504F40_1 t00;                 // 0x00
};
struct Object_140504F40
{
    Object_140504F40_1 t00;                 // 0x00
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};

// 0x0000000140504F40
void* sub_0000000140504F40(Object_140504F40* pArg1, Object_140504F40_2* pArg2, int nArg3, int nArg4)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n5C = nArg3;
    pArg1->n60 = nArg4;
    return pArg1;
}
