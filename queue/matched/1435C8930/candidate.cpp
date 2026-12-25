// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C8930;
struct Object_1435C8930_1;
struct Object_1435C8930_1
{
    char _unk0x00[0x38];
};
struct Object_1435C8930
{
    char _unk0x00[0x8];
    Object_1435C8930_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_00000001435BEDF0(void*, int);   // 0x00000001435BEDF0
void sub_00000001435BF110(void*, int);   // 0x00000001435BF110
void sub_00000001435C9B70(void*, unsigned int);   // 0x00000001435C9B70

// 0x00000001435C8930
void sub_00000001435C8930(Object_1435C8930* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_00000001435BF110(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_00000001435C9B70(pArg1, nArg2);
        sub_00000001435BEDF0(&pArg1->p08[(unsigned long long)pArg1->n10], nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
