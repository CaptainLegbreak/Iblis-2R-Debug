// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AiControlStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct Object_1409D5AE0;
struct Object_140CC00A0_1;
struct Object_140DCFB20;
struct Object_140DCFB20_1;
struct Object_140E7F4E0;
struct UNIT;
struct Unit;
struct Object_140DD0050;
struct Object_140DD0050_1;
struct Object_140DD0050_2;
struct Object_140DD0050_3;
struct Object_140DD0050_4;
struct Object_140DD0050_6;
struct Object_140DD0050
{
    void* p00;                          // 0x00
};
struct Object_140DD0050_1
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x64];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_140DD0050_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DD0050_3
{
    void* _unk0x00[3];
};
struct Object_140DD0050_4
{
    void* _unk0x00[1];
    unsigned char _unk0x08;
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char n112;                          // 0x112
    char _unk0x113[0x1];
    unsigned int n114;                  // 0x114
};
struct Object_140DD0050_6
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
bool sub_0000000140C63420(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C63420
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140CC00A0(Object_140CC00A0_1*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140D770D0(void*, void*, void*, int, int);   // 0x0000000140D770D0
void MonsterRegion_IncSpawnCount(void*, void*, void*, int);   // 0x0000000140D89F60
int PLRSAVE2_CreateItem(D2GameStrc*, void*, Object_140DCFB20_1*, Object_140DCFB20*, void*, int);   // 0x0000000140DCFB20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DD4EE0(void*, void*);   // 0x0000000140DD4EE0
void* sub_0000000140DD58B0(void*, void*, void*);   // 0x0000000140DD58B0
void sub_0000000140DD61B0(void*);   // 0x0000000140DD61B0
void sub_0000000140DD72F0(void*);   // 0x0000000140DD72F0
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void sub_0000000140E32300(void*, void*, void*, int, int, int);   // 0x0000000140E32300
void sub_0000000140E7F4E0(Object_140E7F4E0*, UNIT*, int, int);   // 0x0000000140E7F4E0

// 0x0000000140DD0050
int sub_0000000140DD0050(Object_140DD0050_1* pArg1, void* pArg2, Object_140DD0050* pArg3, void* pArg4, int nArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    if (pArg1->n106 == (E8)1)
    {
        return 0;
    }
    if ((void*)(nLocal1 + 2) > pArg4)
    {
        return 0;
    }
    if (((Object_140DD0050_2*)nLocal1)->n00 != 0x666B)
    {
        return 23;
    }
    nLocal1 += 2;
    unsigned char nLocal2 = *(unsigned char*)((char*)((void*)nLocal1) + 0);
    ++nLocal1;
    if (nLocal2)
    {
        void* pLocal3 = 0;
        if (!PLRSAVE2_CreateItem((D2GameStrc*)pArg1, pArg2, (Object_140DCFB20_1*)(&pLocal3), (Object_140DCFB20*)(&nLocal1), pArg4, nArg5))
        {
            return 23;
        }
        if (pLocal3)
        {
            Object_140DD0050_3 tLocal4;
            Object_140DD0050_4 tLocal5;
            sub_0000000140DD4EE0(&tLocal4, sub_0000000140DD58B0(&tLocal5, &pArg1, &pLocal3));
            unsigned char nLocal6 = 1;
            void* pLocal7 = sub_00000001409D4A80(pArg2, 90, 1);
            if (!pLocal7)
            {
                int nLocal8 = 0;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal8;
            }
            int nLocal10;
            int nLocal9 = sub_0000000140BF38C0((UNIT*)pArg2, 0, 90, SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 1, 0), &nLocal10, 0, 0);
            if (nLocal9 < 0 || nLocal9 >= DataTablesGetMonsterCount((unsigned char)pArg1->n106))
            {
                int nLocal11 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal11;
            }
            if (nLocal10 < 0 || nLocal10 >= 16)
            {
                int nLocal12 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal12;
            }
            D2SkillsTxt* pLocal13 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord((unsigned char)pArg1->n106, 90);
            if (pLocal13->n112 < 0 || pLocal13->n112 >= DataTablesGetNumPetTypes((unsigned char)pArg1->n106))
            {
                int nLocal14 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal14;
            }
            unsigned char nLocal15;
            unsigned char nLocal16;
            sub_0000000140A42160((UNIT*)pLocal3, &nLocal15, &nLocal16);
            if (!nLocal15 || nLocal15 >= 11)
            {
                int nLocal17 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal17;
            }
            int nLocal18 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x101D);
            unsigned char nLocal19 = (unsigned char)pArg1->n106;
            if (!sub_0000000140A45AB0(nLocal19, nLocal18))
            {
                int nLocal20 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal20;
            }
            if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal3, 16, 0x101F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
            {
                int nLocal21 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal21;
            }
            void* pLocal22 = sub_0000000140C98E50(1, nLocal9, 0, 0, (D2GameStrc*)pArg1, 0, 1, 1, 0, 0);
            if (!pLocal22)
            {
                int nLocal23 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal23;
            }
            sub_0000000140DD72F0(&tLocal4);
            sub_00000001409F3A00(pLocal22, (int)0x80000000, 1);
            MonsterRegion_IncSpawnCount(&pArg1->n1D8, 0, pLocal22, ((Object_140DD0050_6*)sub_00000001403A85A0((unsigned char)pArg1->n106, nLocal9))->a3C[2] & ((int*)gdwBitMasks)[2] ? true : false);
            sub_0000000140C9E540((UNIT*)pLocal22, 2, 1);
            sub_00000001409F4550(pLocal22, 1);
            int nLocal24 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 1, 0);
            unsigned int nLocal25 = pLocal13->n114;
            unsigned char nLocal26 = (unsigned char)pArg1->n106;
            int nLocal27;
            if (sub_0000000140AE7590(nLocal26, pArg2, nLocal25, 90, nLocal24) < 1)
            {
                nLocal27 = 1;
            }
            else
            {
                int nLocal28 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 1, 0);
                unsigned int nLocal29 = pLocal13->n114;
                unsigned char nLocal30 = (unsigned char)pArg1->n106;
                nLocal27 = sub_0000000140AE7590(nLocal30, pArg2, nLocal29, 90, nLocal28);
            }
            sub_0000000140D770D0(pArg1, pArg2, pLocal22, pLocal13->n112, nLocal27);
            int nLocal31 = UnitGetType((UNIT*)pArg2);
            int nLocal32 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x102C);
            void* pLocal33 = pArg1;
            sub_0000000140CC45A0(pLocal33, (UNIT*)pLocal22, nLocal32, nLocal31, 0, 0);
            void* pLocal34 = CMNACCESS_GetMonsterUnk30((UNIT*)pLocal22);
            void* pLocal35 = pArg1;
            sub_0000000140CC00A0((Object_140CC00A0_1*)pLocal35, pLocal22, pLocal34, 0);
            sub_0000000140E03D20((D2GameStrc*)pArg1, (UNIT*)pLocal22, 0);
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal22, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal22, 2, pArg1->n170 + 25, 0, 0, 0);
            unsigned char added = (unsigned char)sub_0000000140C63420(pArg1, (UNIT*)pLocal22, (UNIT*)pLocal3, nLocal15);
#line 4147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(added, "added");
            if (false)
            {
                sub_0000000140BBFFF0(&added);
            }
            int nLocal37 = GameGetNextCastId((D2GameStrc*)pArg1);
            int nLocal38 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 1, 0);
            void* pLocal39 = pArg1;
            sub_0000000140E32300(pLocal39, pArg2, pLocal22, 90, nLocal38, nLocal37);
            int nLocal40 = UnitGetTargetListNo((UNIT*)pArg2);
            void* pLocal41 = pArg1;
            sub_0000000140E7F4E0((Object_140E7F4E0*)pLocal41, (UNIT*)pLocal22, 0, nLocal40);
            sub_0000000140DD61B0(&tLocal4);
        }
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}
