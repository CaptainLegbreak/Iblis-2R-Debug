// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143277460;
struct Object_143277460_1;
struct Object_143277460_1
{
    char _unk0x00[0x148];
    int n148;                               // 0x148
    int n14C;                               // 0x14C
};
struct Object_143277460
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000143275DA0(void*, int, int);   // 0x0000000143275DA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143277460
int sub_0000000143277460(Object_143277460* pArg1, Object_143277460_1* pArg2)
{
    int nLocal1 = pArg1->n00 << 2;
    int nLocal2 = pArg1->n04 << 2;
    sub_0000000143275DA0(pArg2, nLocal1 >> 8, nLocal2 >> 8);
    pArg2->n148 = nLocal1;
    pArg2->n14C = nLocal2;
    return 0;
}
