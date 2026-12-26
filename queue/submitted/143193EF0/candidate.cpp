// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143193EF0;
struct Object_143193EF0_1;
struct Object_143193EF0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_143193EF0_1* p20;            // 0x20
};
struct Object_143193EF0_1
{
    unsigned int n00;                   // 0x00
};

int bcAlignUp(int, int);   // 0x00000001410173A0

// 0x0000000143193EF0
void sub_0000000143193EF0(Object_143193EF0* pArg1, void* pArg2, int nArg3)
{
    pArg1->n14 = nArg3;
    pArg1->n18 = (int)((unsigned long long)pArg1->p20->n00 << 2);
    pArg1->p20->n00 = bcAlignUp(pArg1->p20->n00 + nArg3 * pArg1->n0C, 4);
}
