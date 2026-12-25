// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444741F0;
struct Object_1444741F0
{
    char _unk0x00[0x2916C];
    int n2916C;                         // 0x2916C
    char _unk0x29170[0x4];
    int n29174;                         // 0x29174
    char _unk0x29178[0x89230];
    void* pB23A8;                       // 0xB23A8
    char _unk0xB23B0[0x28];
    int nB23D8;                         // 0xB23D8
    int nB23DC;                         // 0xB23DC
};


// 0x00000001444741F0
void sub_00000001444741F0(Object_1444741F0* pArg1)
{
    void* pLocal1 = pArg1->pB23A8;
    if (pArg1->nB23D8 || pArg1->nB23DC)
    {
        int nLocal2 = pArg1->n2916C;
        int nLocal3 = pArg1->n29174;
        int nLocal4 = 0;
        for (; nLocal4 < nLocal2 * nLocal3; ++nLocal4)
        {
            if (((unsigned char*)pLocal1)[nLocal4] == 7)
            {
                ((unsigned char*)pLocal1)[nLocal4] = 0;
            }
        }
    }
}
