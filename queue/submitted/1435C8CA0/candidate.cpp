// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C8CA0;
struct Object_1435C8CA0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_000000014355FE60(void*, int);   // 0x000000014355FE60
void sub_0000000143561470(void*, unsigned int);   // 0x0000000143561470
void sub_00000001435BEF40(void*, int);   // 0x00000001435BEF40

// 0x00000001435C8CA0
void sub_00000001435C8CA0(Object_1435C8CA0* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_000000014355FE60(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_0000000143561470(pArg1, nArg2);
        sub_00000001435BEF40(&pArg1->p08[(unsigned long long)pArg1->n10], nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
