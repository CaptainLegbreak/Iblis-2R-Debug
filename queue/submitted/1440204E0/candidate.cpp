// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1440204E0;
struct Object_1440204E0
{
    char _unk0x00[0x238];
    int a238[5];
    int n24C;                           // 0x24C
};


// 0x00000001440204E0
int sub_00000001440204E0(Object_1440204E0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n24C && nArg2 >= pArg1->a238[nLocal1]; ++nLocal1)
    {
    }
    return nLocal1;
}
