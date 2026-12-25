// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B4F200;
struct Object_140B4F200
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};


// 0x0000000140B4F200
int sub_0000000140B4F200(Object_140B4F200* pArg1)
{
    int nLocal1 = (unsigned int)(pArg1->n18 & 0x1C000) >> 14;
    if (nLocal1 != 1)
    {
        return 0;
    }
    if (pArg1->n28 == 15)
    {
        return 0;
    }
    return !(pArg1->n18 & 0x800);
}
