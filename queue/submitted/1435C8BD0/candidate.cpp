// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C8BD0;
struct Object_1435C8BD0_1;
struct Object_1435C8BD0_1
{
    char _unk0x00[0x58];
};
struct Object_1435C8BD0
{
    char _unk0x00[0x8];
    Object_1435C8BD0_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_00000001435BEEB0(void*, int);   // 0x00000001435BEEB0
void sub_00000001435BF220(void*, int);   // 0x00000001435BF220
void sub_00000001435CA230(void*, unsigned int);   // 0x00000001435CA230

// 0x00000001435C8BD0
void sub_00000001435C8BD0(Object_1435C8BD0* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_00000001435BF220(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_00000001435CA230(pArg1, nArg2);
        sub_00000001435BEEB0(&pArg1->p08[(unsigned long long)pArg1->n10], nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
