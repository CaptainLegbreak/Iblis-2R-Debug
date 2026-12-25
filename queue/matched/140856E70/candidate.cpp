// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1409F4B40;
struct Object_140A6CA10;
struct UNIT;
struct Object_140856E70;
struct Object_140856E70_1;
struct Object_140856E70_2;
struct Object_140856E70
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[61];
    unsigned char n284;                 // 0x284
};
struct Object_140856E70_1
{
    int n00;                            // 0x00
};
struct Object_140856E70_2
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int SKILLDESC_GetETypeColor(int);   // 0x000000014084DA60
int sub_000000014084DAC0();   // 0x000000014084DAC0
void SKILLDESC_GetElementalDamage(void*, void*, void*, void*, void*, void*);   // 0x0000000140850AA0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
void SKILLS_CalculateKickDamage(UNIT*, int*, int*, int*);   // 0x00000001409DC410
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x0000000140856E70
void SKILLDESC_DrawKickDamagePercent(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856E70* pArg4, int nArg5, void* pArg6, void*, Object_140856E70_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = pArg4->n00;
    pArg8->n00 = 0;
    pArg8->n00 = SKILLDESC_GetETypeColor(pArg4->n284);
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nLocal1, nArg5, 0) >> 8;
    int nLocal3 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nLocal1, nArg5, 0) >> 8;
    int nLocal4 = sub_000000014084DAC0();
    nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA77);
    nLocal3 += (int)(long long)sub_000000014040F460(nLocal3, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA78);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = nLocal4;
    SKILLS_CalculateKickDamage((UNIT*)pArg2, &nLocal5, &nLocal6, &nLocal7);
    int nLocal8 = (int)(long long)sub_000000014040F460(nLocal5, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA7E);
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = (int)(long long)sub_000000014040F460(nLocal6, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA7F);
    int nLocal11 = nLocal6;
    nLocal6 = nLocal11 + nLocal10;
    nLocal5 += nLocal2;
    nLocal6 += nLocal3;
    int nLocal12 = sub_0000000140AE7590(nArg1, pArg2, pArg4->a190[0], nLocal1, nArg5);
    int nLocal13 = (int)(long long)sub_000000014040F460(nLocal5, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA85);
    int nLocal14 = nLocal5;
    nLocal5 = nLocal14 + nLocal13;
    int nLocal15 = (int)(long long)sub_000000014040F460(nLocal6, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA86);
    int nLocal16 = nLocal6;
    nLocal6 = nLocal16 + nLocal15;
    void* pLocal17 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA88);
    if (pLocal17)
    {
        void* pLocal18 = sub_0000000140A6CA10((Object_140A6CA10*)pLocal17);
        void* pLocal19 = 0;
        if (pLocal18)
        {
            int nLocal20 = sub_0000000140A3F330((UNIT*)pLocal18);
            pLocal19 = sub_0000000140A6C8B0(pLocal17, nLocal20 == 4 ? 5 : 4);
        }
        if (ITEMSIsA((UNIT*)pLocal18, 45) && sub_0000000140A4A4B0(pLocal18) && sub_0000000140913120((UNIT*)pLocal18, 0))
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal18, 0);
        }
        else
        {
            pLocal18 = 0;
        }
        if (pLocal19 && pLocal19 != pLocal18 && ITEMSIsA((UNIT*)pLocal19, 45) && sub_0000000140A4A4B0(pLocal19) && sub_0000000140913120((UNIT*)pLocal19, 0))
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal19, 0);
        }
        SKILLDESC_GetElementalDamage(pArg2, &nLocal5, &nLocal6, pArg8, 0, pArg3);
        if (pLocal18)
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal18, 1);
        }
    }
    Object_140856E70_2 tLocal21;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal21);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal21);
}
