// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct UNIT;
struct Object_140856BA0;
struct Object_140856BA0_1;
struct Object_140856BA0_2;
struct Object_140856BA0
{
    short n00;                          // 0x00
};
struct Object_140856BA0_1
{
    int n00;                            // 0x00
};
struct Object_140856BA0_2
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_000000014084DAC0();   // 0x000000014084DAC0
void sub_000000014084DD60(UNIT*, int*, int*, int*);   // 0x000000014084DD60
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
void SKILLS_CalculateKickDamage(UNIT*, int*, int*, int*);   // 0x00000001409DC410

// 0x0000000140856BA0
void SKILLDESC_DrawKickDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856BA0* pArg4, int nArg5, void* pArg6, void*, Object_140856BA0_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = pArg4->n00;
    pArg8->n00 = 0;
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nLocal1, nArg5, 1) >> 8;
    int nLocal3 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nLocal1, nArg5, 1) >> 8;
    int nLocal4 = sub_000000014084DAC0();
    nLocal4 += sub_0000000140860C00(nArg1, nLocal1, nArg5);
    if (nLocal4)
    {
        pArg8->n00 = 3;
    }
    nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA50);
    nLocal3 += (int)(long long)sub_000000014040F460(nLocal3, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA51);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = nLocal4;
    SKILLS_CalculateKickDamage((UNIT*)pArg2, &nLocal5, &nLocal6, &nLocal7);
    int nLocal8 = (int)(long long)sub_000000014040F460(nLocal5, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA57);
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = (int)(long long)sub_000000014040F460(nLocal6, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA58);
    int nLocal11 = nLocal6;
    nLocal6 = nLocal11 + nLocal10;
    nLocal5 += nLocal2;
    nLocal6 += nLocal3;
    int nLocal12 = 0;
    int nLocal13 = 0;
    sub_000000014084DD60((UNIT*)pArg2, &nLocal12, &nLocal13, (int*)pArg8);
    nLocal5 += nLocal12;
    nLocal6 += nLocal13;
    Object_140856BA0_2 tLocal14;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal14);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal14);
}
