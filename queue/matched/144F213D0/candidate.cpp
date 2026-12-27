// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F213D0;
struct Object_144F213D0_1;
struct Object_144F213D0_2;
struct Object_144F213D0_3;
struct Object_144F213D0
{
    int n00;                            // 0x00
};
struct Object_144F213D0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
};
struct Object_144F213D0_2
{
    int n00;                            // 0x00
};
struct Object_144F213D0_3
{
    int n00;                            // 0x00
};


extern Object_144F213D0_1 _pcre_ucd_records[];   // 0x000000014935F330
// iblis: differs the types here are placeholders, and the code is the same
extern unsigned char _pcre_ucd_stage1[];   // 0x00000001493609B0

// 0x0000000144F213D0
int sub_0000000144F213D0(Object_144F213D0* pArg1, unsigned int nArg2, Object_144F213D0_2* pArg3, Object_144F213D0_3* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n00;
    int nLocal4;
    for (; (unsigned int)nLocal2 <= nArg2; ++nLocal2)
    {
        int nLocal3 = _pcre_ucd_stage1[nLocal2 / 128] * 128;
        nLocal4 = _pcre_ucd_records[(unsigned int)((unsigned short*)((void*)""))[nLocal3 + nLocal2 % 128]].n03;
        if (nLocal4)
        {
            pArg3->n00 = nLocal2;
            ++nLocal2;
            pArg1->n00 = nLocal2;
            return nLocal4;
        }
        int nLocal5 = _pcre_ucd_stage1[nLocal2 / 128] * 128;
        nLocal1 = nLocal2 + _pcre_ucd_records[(unsigned int)((unsigned short*)((void*)""))[nLocal5 + nLocal2 % 128]].n04;
        if (nLocal1 != nLocal2)
        {
            break;
        }
    }
    if ((unsigned int)nLocal2 > nArg2)
    {
        return -1;
    }
    pArg3->n00 = nLocal1;
    int nLocal6 = nLocal1 + 1;
    ++nLocal2;
    for (; (unsigned int)nLocal2 <= nArg2; ++nLocal2)
    {
        int nLocal7 = _pcre_ucd_stage1[nLocal2 / 128] * 128;
        nLocal4 = _pcre_ucd_records[(unsigned int)((unsigned short*)((void*)""))[nLocal7 + nLocal2 % 128]].n03;
        int nLocal8;
        if (nLocal4 || (nLocal8 = _pcre_ucd_stage1[nLocal2 / 128] * 128, nLocal2 + _pcre_ucd_records[(unsigned int)((unsigned short*)((void*)""))[nLocal8 + nLocal2 % 128]].n04 != nLocal6))
        {
            break;
        }
        ++nLocal6;
    }
    pArg4->n00 = nLocal6 - 1;
    pArg1->n00 = nLocal2;
    return 0;
}
