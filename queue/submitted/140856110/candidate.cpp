// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_1409F4B40;
struct UNIT;
struct Object_140856110;
struct Object_140856110_1;
struct Object_140856110_2;
struct Object_140856110
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[47];
    char _unk0x24C[0x1];
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
};
struct Object_140856110_1
{
    int n00;                            // 0x00
};
struct Object_140856110_2
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int SKILLDESC_GetETypeColor(int);   // 0x000000014084DA60
void sub_0000000140852420(unsigned char, void*, int*, int*, void*, int, void*, void*);   // 0x0000000140852420
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* Weapon(UNIT*);   // 0x00000001409FD420
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x0000000140856110
void SKILLDESC_DrawMasteryWeaponDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856110* pArg4, int nArg5, void* pArg6, void*, Object_140856110_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    pArg8->n00 = SKILLDESC_GetETypeColor(pArg4->n284);
    sub_0000000140852420(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, 0);
    int nLocal4 = 0;
    int nLocal5 = 0;
    void* pLocal6 = Weapon((UNIT*)pArg2);
    if (pLocal6)
    {
        unsigned char nLocal7 = 0;
        if (sub_0000000140A704A0(pArg2, UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9B6), 0) == 2)
        {
            nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0);
            nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0);
        }
        else
        {
            nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
            nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
        }
    }
    else
    {
        nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
        nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
    }
    int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 185, 0);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 186, 0);
    nLocal4 += nLocal8;
    nLocal5 += nLocal9;
    nLocal4 = nLocal4 > 1 ? nLocal4 : 1;
    nLocal5 = nLocal5 > 2 ? nLocal5 : 2;
    if (nLocal5 < nLocal4)
    {
        nLocal5 = nLocal4;
    }
    int nLocal10 = pArg4->n00;
    int nLocal11 = sub_0000000140AE7590(nArg1, pArg2, pArg4->a190[0], nLocal10, nArg5);
    if (nLocal11)
    {
        int nLocal12 = StatsGetCurrentStat((UNIT*)pArg2, 329, 0);
        if (nLocal12)
        {
            nLocal11 += (int)(long long)sub_000000014040F460(nLocal11, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DA);
        }
    }
    int nLocal13 = (int)(long long)sub_000000014040F460(nLocal4, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DD);
    int nLocal14 = nLocal1;
    nLocal1 = nLocal14 + nLocal13;
    int nLocal15 = (int)(long long)sub_000000014040F460(nLocal5, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DE);
    int nLocal16 = nLocal2;
    nLocal2 = nLocal16 + nLocal15;
    int nLocal17 = sub_0000000140AE7590(nArg1, pArg2, pArg4->a190[1], nLocal10, nArg5);
    if (nLocal17)
    {
        int nLocal18 = StatsGetCurrentStat((UNIT*)pArg2, 331, 0);
        if (nLocal18)
        {
            nLocal17 += (int)(long long)sub_000000014040F460(nLocal17, nLocal18, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9E6);
        }
    }
    int nLocal19 = (int)(long long)sub_000000014040F460(nLocal4, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9E9);
    int nLocal20 = nLocal1;
    nLocal1 = nLocal20 + nLocal19;
    int nLocal21 = (int)(long long)sub_000000014040F460(nLocal5, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9EA);
    int nLocal22 = nLocal2;
    nLocal2 = nLocal22 + nLocal21;
    int nLocal23 = sub_0000000140AE7590(nArg1, pArg2, pArg4->a190[2], nLocal10, nArg5);
    if (nLocal23)
    {
        int nLocal24 = StatsGetCurrentStat((UNIT*)pArg2, 330, 0);
        if (nLocal24)
        {
            nLocal23 += (int)(long long)sub_000000014040F460(nLocal23, nLocal24, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F2);
        }
    }
    int nLocal25 = (int)(long long)sub_000000014040F460(nLocal4, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F5);
    int nLocal26 = nLocal1;
    nLocal1 = nLocal26 + nLocal25;
    int nLocal27 = (int)(long long)sub_000000014040F460(nLocal5, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F6);
    int nLocal28 = nLocal2;
    nLocal2 = nLocal28 + nLocal27;
    if (!pArg8->n00)
    {
        pArg8->n00 = 3;
    }
    Object_140856110_2 tLocal29;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal29);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal29);
}
