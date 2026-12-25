// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FABD90;
struct Object_140FABD90
{
    char _unk0x00[0x1000];
    int a1000[5];
    int n1014;                          // 0x1014
};


// 0x0000000140FABD90
int sub_0000000140FABD90(Object_140FABD90* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n1014 && nArg2 >= pArg1->a1000[nLocal1]; ++nLocal1)
    {
    }
    return nLocal1;
}
