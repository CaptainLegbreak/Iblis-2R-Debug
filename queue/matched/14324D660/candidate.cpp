// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324D3A0;
struct Object_14324D660;
struct Object_14324D660_1;
struct Object_14324D660
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324D660_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410
void* sub_000000014324D3A0(Object_14324D3A0*);   // 0x000000014324D3A0

// 0x000000014324D660
int cf2_stack_getReal(Object_14324D660_1* pArg1, unsigned int nArg2)
{
    do
    {
    } while (false);
    if (nArg2 >= (unsigned int)(long long)sub_000000014324D3A0((Object_14324D3A0*)pArg1))
    {
        sub_0000000143241410((int*)pArg1->p08, 130);
        return 0;
    }
    switch (((Object_14324D660*)pArg1->p10)[nArg2].n04)
    {
    case 2:
        return ((Object_14324D660*)pArg1->p10)[nArg2].n00 << 16;
    case 1:
        return ((Object_14324D660*)pArg1->p10)[nArg2].n00 < 0 ? -(-((Object_14324D660*)pArg1->p10)[nArg2].n00 + 0x2000 >> 14) : ((Object_14324D660*)pArg1->p10)[nArg2].n00 + 0x2000 >> 14;
    default:
        return ((Object_14324D660*)pArg1->p10)[nArg2].n00;
    }
}
