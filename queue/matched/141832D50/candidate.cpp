// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141832D50;
struct Object_141832D50_1;
struct Object_141832D50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_141832D50_1
{
    int n00;                            // 0x00
    char _unk0x04[0x1CC];
};


// 0x0000000141832D50
bool sub_0000000141832D50(Object_141832D50* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n14;
    while (nLocal2 != -1)
    {
        nLocal2 = ((Object_141832D50_1*)pArg1->p00)[nLocal2].n00;
        ++nLocal1;
    }
    if (nLocal1 + pArg1->n08 != pArg1->n0C)
    {
        return false;
    }
    return true;
}
