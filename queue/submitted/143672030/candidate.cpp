// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143672030;
struct Object_143672030
{
    int n00;                                // 0x00
    char _unk0x04[0x186];
    unsigned char n18A;                     // 0x18A
};

int sub_0000000143673A20(void*, void*);   // 0x0000000143673A20

// 0x0000000143672030
int sub_0000000143672030(Object_143672030* pArg1, void* pArg2)
{
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
        return 1;
    if (pArg1->n18A)
        return 8;
    return sub_0000000143673A20(pArg1, pArg2);
}
