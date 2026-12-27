// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct Object_1409D7240;
struct Object_1409D7240
{
    char _unk0x00[0x2BC];
    int n2BC;                           // 0x2BC
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xB];
    int n2CC;                           // 0x2CC
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001409D7240
int SKILLS_GetElementalLength(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_1409D7240* pLocal1 = (Object_1409D7240*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg4 <= 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n2C0;
    int nLocal3;
    if (nArg4 > 16)
    {
        nLocal3 = ((int*)pLocal2)[0] * 7 + ((int*)pLocal2)[1] * 8 + (nArg4 - 16) * ((int*)pLocal2)[2];
    }
    else
    {
        if (nArg4 > 8)
        {
            nLocal3 = ((int*)pLocal2)[0] * 7 + (nArg4 - 8) * ((int*)pLocal2)[1];
        }
        else
        {
            nLocal3 = (nArg4 - 1) * ((int*)pLocal2)[0];
        }
    }
    int nLocal4 = pLocal1->n2BC + nLocal3;
    if (pLocal1->n2CC != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n2CC, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal4 += (int)(long long)sub_000000014040F460(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD7B);
        }
    }
    return nLocal4;
}
