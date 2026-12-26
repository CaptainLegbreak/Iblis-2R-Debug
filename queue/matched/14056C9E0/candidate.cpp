// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140571340;
struct Object_140571340_1;
struct Object_140571340_2;
struct Object_140571340_3;
struct UNIT;
struct Object_14056C9E0;
struct Object_14056C9E0_1;
struct Object_14056C9E0_2;
struct Object_14056C9E0_3;
struct Object_14056C9E0_4;
struct Object_14056C9E0_5;
struct Object_14056C9E0_6;
struct Object_14056C9E0_7;
struct Object_14056C9E0_8;
struct Object_14056C9E0_9;
struct Object_14056C9E0_10;
struct Object_14056C9E0_11;
struct Object_14056C9E0_12;
struct Object_14056C9E0_13;
struct Object_14056C9E0_14;
struct Object_14056C9E0_15;
struct Object_14056C9E0_16;
struct Object_14056C9E0_17;
struct Object_14056C9E0_18;
struct Object_14056C9E0_19;
struct alignas(8) Object_14056C9E0
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14056C9E0_1
{
    void* _unk0x00[129];
};
struct Object_14056C9E0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    int n80;                            // 0x80
    int n84;                            // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3B];
    int n114;                           // 0x114
    char _unk0x118[0xC];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x13];
    int n138;                           // 0x138
    char _unk0x13C[0x30];
    unsigned char n16C;                 // 0x16C
    char _unk0x16D[0x13];
    int n180;                           // 0x180
    char _unk0x184[0xC];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x7F];
    int n210;                           // 0x210
    char _unk0x214[0x20];
    int n234;                           // 0x234
    int n238;                           // 0x238
    char _unk0x23C[0xC];
    int n248;                           // 0x248
    char _unk0x24C[0x34];
    int n280;                           // 0x280
    char _unk0x284[0x34];
    int n2B8;                           // 0x2B8
    char _unk0x2BC[0x10];
    int n2CC;                           // 0x2CC
};
struct alignas(8) Object_14056C9E0_3
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_4
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_5
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_6
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_7
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_8
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_9
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_10
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_11
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_12
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_13
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_14
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_15
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_16
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_17
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_18
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_19
{
    void* _unk0x00[129];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_000000014056C870(void*, void*, int, int);   // 0x000000014056C870
void sub_000000014056D0A0(void*, void*, int*, int);   // 0x000000014056D0A0
void sub_000000014056D1F0(void*, void*, int*, int);   // 0x000000014056D1F0
void sub_000000014056D340(void*, void*, int*, int);   // 0x000000014056D340
void sub_000000014056D490(void*, void*, int*, int);   // 0x000000014056D490
void sub_000000014056D5E0(void*, void*, int*, int);   // 0x000000014056D5E0
void* sub_000000014056FA40(void*, void*);   // 0x000000014056FA40
void* sub_0000000140571340(Object_140571340*, Object_140571340_1*, Object_140571340_2*, Object_140571340_3*);   // 0x0000000140571340
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014056C9E0
void sub_000000014056C9E0(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14056C9E0_2* pLocal2 = (Object_14056C9E0_2*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return;
    }
    Object_14056C9E0 tLocal3;
    sub_0000000140571340((Object_140571340*)(&tLocal3), (Object_140571340_1*)(&pArg1), (Object_140571340_2*)(&nArg2), (Object_140571340_3*)(&nLocal1));
    Object_14056C9E0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014056D0A0((void*)"ProgCalc", sub_000000014056FA40(pLocal4, &tLocal3), (int*)(&pLocal2->n58), nArg3);
    int nLocal6 = pLocal2->n80;
    Object_14056C9E0_3 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_000000014056FA40(pLocal7, &tLocal3);
    sub_000000014056C870((void*)"AuraLenCalc", pLocal9, nLocal6, nArg3);
    int nLocal10 = pLocal2->n84;
    Object_14056C9E0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_000000014056FA40(pLocal11, &tLocal3);
    sub_000000014056C870((void*)"AuraRngCalc", pLocal13, nLocal10, nArg3);
    Object_14056C9E0_5 tLocal15;
    void* pLocal14 = &tLocal15;
    sub_000000014056D1F0((void*)"AuraCalc", sub_000000014056FA40(pLocal14, &tLocal3), (int*)(&pLocal2->n88), nArg3);
    Object_14056C9E0_6 tLocal17;
    void* pLocal16 = &tLocal17;
    sub_000000014056D340((void*)"PassiveCalc", sub_000000014056FA40(pLocal16, &tLocal3), (int*)(&pLocal2->nD8), nArg3);
    int nLocal18 = pLocal2->n114;
    Object_14056C9E0_7 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = sub_000000014056FA40(pLocal19, &tLocal3);
    sub_000000014056C870((void*)"PetCountCalc", pLocal21, nLocal18, nArg3);
    Object_14056C9E0_8 tLocal23;
    void* pLocal22 = &tLocal23;
    sub_000000014056D490((void*)"SummonSkillCalc", sub_000000014056FA40(pLocal22, &tLocal3), (int*)(&pLocal2->n124), nArg3);
    int nLocal24 = pLocal2->n138;
    Object_14056C9E0_9 tLocal26;
    void* pLocal25 = &tLocal26;
    void* pLocal27 = sub_000000014056FA40(pLocal25, &tLocal3);
    sub_000000014056C870((void*)"SummonUMod", pLocal27, nLocal24, nArg3);
    Object_14056C9E0_10 tLocal29;
    void* pLocal28 = &tLocal29;
    sub_000000014056D0A0((void*)"CltCalc", sub_000000014056FA40(pLocal28, &tLocal3), (int*)(&pLocal2->n16C), nArg3);
    int nLocal30 = pLocal2->n180;
    Object_14056C9E0_11 tLocal32;
    void* pLocal31 = &tLocal32;
    void* pLocal33 = sub_000000014056FA40(pLocal31, &tLocal3);
    sub_000000014056C870((void*)"PeriodicDelay", pLocal33, nLocal30, nArg3);
    Object_14056C9E0_12 tLocal35;
    void* pLocal34 = &tLocal35;
    sub_000000014056D5E0((void*)"Calc", sub_000000014056FA40(pLocal34, &tLocal3), (int*)(&pLocal2->n190), nArg3);
    int nLocal36 = pLocal2->n210;
    Object_14056C9E0_13 tLocal38;
    void* pLocal37 = &tLocal38;
    void* pLocal39 = sub_000000014056FA40(pLocal37, &tLocal3);
    sub_000000014056C870((void*)"SkillPoints", pLocal39, nLocal36, nArg3);
    int nLocal40 = pLocal2->n234;
    Object_14056C9E0_14 tLocal42;
    void* pLocal41 = &tLocal42;
    void* pLocal43 = sub_000000014056FA40(pLocal41, &tLocal3);
    sub_000000014056C870((void*)"GlobalCoolDown", pLocal43, nLocal40, nArg3);
    int nLocal44 = pLocal2->n238;
    Object_14056C9E0_15 tLocal46;
    void* pLocal45 = &tLocal46;
    void* pLocal47 = sub_000000014056FA40(pLocal45, &tLocal3);
    sub_000000014056C870((void*)"LocalCoolDown", pLocal47, nLocal44, nArg3);
    int nLocal48 = pLocal2->n248;
    Object_14056C9E0_16 tLocal50;
    void* pLocal49 = &tLocal50;
    void* pLocal51 = sub_000000014056FA40(pLocal49, &tLocal3);
    sub_000000014056C870((void*)"ToHitCalc", pLocal51, nLocal48, nArg3);
    int nLocal52 = pLocal2->n280;
    Object_14056C9E0_17 tLocal54;
    void* pLocal53 = &tLocal54;
    void* pLocal55 = sub_000000014056FA40(pLocal53, &tLocal3);
    sub_000000014056C870((void*)"DmgSymPerCalc", pLocal55, nLocal52, nArg3);
    int nLocal56 = pLocal2->n2B8;
    Object_14056C9E0_18 tLocal58;
    void* pLocal57 = &tLocal58;
    void* pLocal59 = sub_000000014056FA40(pLocal57, &tLocal3);
    sub_000000014056C870((void*)"EDmgSymPerCalc", pLocal59, nLocal56, nArg3);
    int nLocal60 = pLocal2->n2CC;
    Object_14056C9E0_19 tLocal62;
    void* pLocal61 = &tLocal62;
    void* pLocal63 = sub_000000014056FA40(pLocal61, &tLocal3);
    sub_000000014056C870((void*)"ELenSymPerCalc", pLocal63, nLocal60, nArg3);
}
