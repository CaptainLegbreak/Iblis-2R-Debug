// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434632F0;
struct Object_1434632F0_1;
struct Object_1434632F0_1
{
    char _unk0x00[0x30];
    int* p30;                               // 0x30
};
struct Object_1434632F0
{
    char _unk0x00[0x168];
    Object_1434632F0_1* p168;               // 0x168
    int n170;                               // 0x170
};

int sub_0000000143466E80(void*);   // 0x0000000143466E80
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434632F0
int sub_00000001434632F0(Object_1434632F0* pArg1)
{
    Object_1434632F0* pLocal1 = pArg1;
    sub_0000000143466E80(pLocal1);
    int nLocal2 = pArg1->n170 + pArg1->p168->p30[pArg1->n170];
    int nLocal3 = pArg1->p168->p30[nLocal2];
    return nLocal3;
}
