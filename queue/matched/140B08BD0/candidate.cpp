// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B08BD0;
struct Object_140B08BD0_1;
struct Object_140B08BD0_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_140B08BD0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

int sub_0000000140B08A30(void*, int, void*);   // 0x0000000140B08A30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B08BD0
int sub_0000000140B08BD0(Object_140B08BD0_1* pArg1, void* pArg2)
{
    Object_140B08BD0 tLocal1;
    tLocal1.n00 = (short)(pArg1->n00 >> 16);
    tLocal1.n02 = (short)(pArg1->n04 >> 16);
    return sub_0000000140B08A30(pArg1, *(int*)&tLocal1, pArg2);
}
