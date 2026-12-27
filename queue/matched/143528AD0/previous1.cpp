// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143528AD0;
struct Object_143528AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

void sub_0000000143528F20(void**, void*, int);   // 0x0000000143528F20

// 0x0000000143528AD0
void sub_0000000143528AD0(Object_143528AD0* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, int nArg9, void* pArg10, int nArg11, void* pArg12, int nArg13)
{
    sub_0000000143528F20((void**)(&pArg1->n00), pArg2, nArg3);
    sub_0000000143528F20((void**)(&pArg1->n08), pArg4, nArg5);
    sub_0000000143528F20((void**)(&pArg1->n10), pArg6, nArg7);
    sub_0000000143528F20((void**)(&pArg1->n18), pArg8, nArg9);
    sub_0000000143528F20((void**)(&pArg1->n20), pArg10, nArg11);
    sub_0000000143528F20((void**)(&pArg1->n28), pArg12, nArg13);
}
