// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EC940;
struct Object_1415EC940
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x113C];
    unsigned char n1698;                // 0x1698
    char _unk0x1699[0xEF];
    unsigned char a1788[1];
};


// 0x00000001415EC940
int sub_00000001415EC940(Object_1415EC940* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n558; ++nLocal2)
    {
        if (pArg1->a1788[nLocal2] || pArg1->n1698)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
