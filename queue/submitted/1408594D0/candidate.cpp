// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1401B5340;
struct UNIT;
struct Object_1408594D0;
struct Object_1408594D0_1;
struct Object_1408594D0_2;
struct Object_1408594D0
{
    char _unk0x00[0x74];
    unsigned short a74[10];
    int a88[12];
    char _unk0xB8[0x2];
    unsigned short aBA[15];
    int aD8[14];
    short n110;                         // 0x110
};
struct Object_1408594D0_1
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_1408594D0_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x1C];
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
int sub_000000014036B170();   // 0x000000014036B170
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x00000001408594D0
void SKILLDESC_AddSummonDamage(void* pArg1, void* pArg2, int nArg3, Object_1408594D0* pArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408594D0_1* pLocal2 = (Object_1408594D0_1*)sub_00000001403A85A0(nLocal1, pArg4->n110);
    if (!pLocal2)
    {
        return;
    }
    Object_1408594D0_2 tLocal7 = {};
    int nLocal3 = (short)pLocal2->aFC[sub_000000014036AEC0()];
    int nLocal4 = sub_000000014036AEC0();
    int nLocal5 = sub_000000014036B170();
    int nLocal6 = pArg4->n110;
    DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nLocal6, nLocal5, nLocal4, nLocal3, 8, &tLocal7, 0);
    int nLocal8 = tLocal7.n14;
    int nLocal9 = tLocal7.n18;
    int nLocal10 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 6; ++nLocal11)
    {
        if ((short)pArg4->a74[nLocal11] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pArg4->a88[nLocal11], nArg3, nArg5);
        }
    }
    int nLocal12 = 0;
    for (; nLocal12 < 14; ++nLocal12)
    {
        if ((short)pArg4->aBA[nLocal12] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pArg4->aD8[nLocal12], nArg3, nArg5);
        }
    }
    if (nLocal10)
    {
        nLocal10 = nLocal10 > -90 ? nLocal10 : -90;
        nLocal8 += (int)(long long)sub_000000014040F460(nLocal8, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xCE3);
        nLocal9 += (int)(long long)sub_000000014040F460(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xCE4);
    }
    sub_0000000140857F40(pArg2, nLocal8, nLocal9, 0, 0x10A0);
}
