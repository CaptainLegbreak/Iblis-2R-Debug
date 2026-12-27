// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct D2SkillsTxt;
struct UNIT;
struct Object_140854640;
struct Object_140854640_2;
struct Object_140854640_3;
struct Object_140854640_4;
struct Object_140854640_5;
struct Object_140854640_6;
struct Object_140854640
{
    int n00;                            // 0x00
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
};
struct Object_140854640_2
{
    int n00;                            // 0x00
};
struct Object_140854640_3
{
    void* _unk0x00[4];
};
struct Object_140854640_4
{
    void* _unk0x00[4];
};
struct Object_140854640_5
{
    void* _unk0x00[4];
};
struct Object_140854640_6
{
    long long _unk0x00[4];
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
void SKILLDESC_FormatValueOrRange(void*, int, int, unsigned char);   // 0x000000014084E870
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
void sub_0000000140853940(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*);   // 0x0000000140853940
// iblis: differs the caller passes 4 bytes

// 0x0000000140854640
void SKILLDESC_DrawThrowAndElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, Object_140854640* pArg8, Object_140854640_2* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    int nLocal3 = pArg4->nSrcDamage;
    sub_0000000140853940(nArg1, (UNIT*)pArg2, &nLocal1, &nLocal2, (int*)pArg8, 0, 0, pArg3, 0, 0);
    nLocal1 = (int)(long long)sub_000000014040F460(nLocal1, nLocal3, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x842);
    nLocal2 = (int)(long long)sub_000000014040F460(nLocal2, nLocal3, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x843);
    int nLocal4 = 0;
    int nLocal5 = 0;
    pArg9->n00 = 0;
    sub_000000014084E200(nArg1, pArg2, (D2SkillsTxt*)pArg4, nArg5, &nLocal4, &nLocal5, (int*)pArg9);
    if (!nLocal1 && !nLocal2)
    {
        Object_140854640_3 tLocal6;
        sub_0000000140852510(nLocal4, nLocal5, &tLocal6);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal6);
        pArg8->n00 = pArg9->n00;
        return;
    }
    if (!nLocal4 && !nLocal5)
    {
        Object_140854640_4 tLocal7;
        SKILLDESC_FormatValueOrRange(&tLocal7, nLocal1, nLocal2, 0);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal7);
        return;
    }
    Object_140854640_5 tLocal8;
    SKILLDESC_FormatValueOrRange(&tLocal8, nLocal1, nLocal2, 0);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal8);
    Object_140854640_6 tLocal9;
    SKILLDESC_FormatValueOrRange(&tLocal9, nLocal4, nLocal5, 0);
    sub_0000000140387B90((LootFilterString*)pArg7, &tLocal9);
}
