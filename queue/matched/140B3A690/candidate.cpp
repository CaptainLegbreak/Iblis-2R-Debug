// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B3A690;
struct Object_140B3A690_1;
struct Object_140B3A690_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_140B3A690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_00000001409A6FD0(void*, int, int);   // 0x00000001409A6FD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B3A690
void* sub_0000000140B3A690(Object_140B3A690_1* pArg1, int nArg2, int nArg3)
{
    Object_140B3A690* pLocal1 = (Object_140B3A690*)(&pArg1->n24);
    int nLocal2 = pLocal1->n00 + pLocal1->n08 / 2 + nArg2 - 2;
    int nLocal3 = pLocal1->n04 + pLocal1->n0C / 2 + nArg3 - 2;
    return sub_00000001409A6FD0(pArg1, nLocal2, nLocal3);
}
