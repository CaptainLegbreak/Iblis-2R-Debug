// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1408A3100;
struct UNIT;
struct Object_1408A1F70;
struct Object_1408A1F70_1;
struct Object_1408A1F70
{
    Object_1408A1F70() = default; Object_1408A1F70(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1408A1F70_1
{
    char _unk0x00[0x112];
    char n112;                          // 0x112
    char _unk0x113[0x7D];
    int a190[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140511710(UNIT*, void(*)(void*,void*,void*), void*);   // 0x0000000140511710
void sub_00000001405117D0(UNIT*, void(*)(void*,void*,void*), void*, int, unsigned char);   // 0x00000001405117D0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void sub_00000001408A3100(UNIT*, UNIT*, Object_1408A3100*);   // 0x00000001408A3100
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x00000001408A1F70
int sub_00000001408A1F70(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408A1F70_1* pLocal2 = (Object_1408A1F70_1*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    Object_1408A1F70 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n00 = nArg3;
    tLocal3.n04 = nArg2;
    tLocal3.n08 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a190[3], tLocal3.n04, tLocal3.n00);
    int nLocal4 = pLocal2->n112;
    if (nLocal4 > 0 && nLocal4 < DataTablesGetNumPetTypes(nLocal1))
    {
        unsigned char nLocal5 = 1;
        sub_00000001405117D0((UNIT*)pArg1, (void(*)(void*,void*,void*))sub_00000001408A3100, &tLocal3, nLocal4, 1);
    }
    else
    {
        sub_0000000140511710((UNIT*)pArg1, (void(*)(void*,void*,void*))sub_00000001408A3100, &tLocal3);
    }
    return 1;
}
