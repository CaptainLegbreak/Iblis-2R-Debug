// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143535B70;
struct Object_143536390;
struct Object_143536390_1;
struct Object_143536390_1
{
    char _unk0x00[0x18];
};
struct Object_143536390
{
    char _unk0x00[0x8];
    Object_143536390_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_00000001434D64B0(void*, int);   // 0x00000001434D64B0
void sub_0000000143535B70(Object_143535B70*, int);   // 0x0000000143535B70
void sub_0000000143536460(void*, unsigned int);   // 0x0000000143536460

// 0x0000000143536390
void sub_0000000143536390(Object_143536390* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_00000001434D64B0(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_0000000143536460(pArg1, nArg2);
        sub_0000000143535B70((Object_143535B70*)(&pArg1->p08[(unsigned long long)pArg1->n10]), nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
