// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2GameStrc;
struct D2UnitStrc;
struct D2ClientStrc;
struct Object_140C9ED20;
struct Object_140DCE280;
struct Object_140DCE440;
struct Object_140DCE590;
struct Object_140DCE930;
struct Object_140DCEE90;
struct Object_140DCF0F0;
struct Object_140DCF0F0_1;
struct Object_140DCF540;
struct Object_140DCF9A0;
struct Object_140DCF9A0_3;
struct ROOM;
struct UNIT;
struct Object_140DC67A0;
struct Object_140DC67A0_1;
struct Object_140DC67A0
{
    void* p00;                          // 0x00
};
struct Object_140DC67A0_1
{
    long long _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};

bool sub_0000000140336860();   // 0x0000000140336860
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F5C40(void*, int);   // 0x00000001409F5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140B2FF50(unsigned char);   // 0x0000000140B2FF50
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DC6EB0(void*, void*);   // 0x0000000140DC6EB0
int sub_0000000140DC7590(void*, void*, void*);   // 0x0000000140DC7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DCC3D0(void*, void*, void*);   // 0x0000000140DCC3D0
int sub_0000000140DCCB40(D2GameStrc*, void*, UNIT**, void*, int, int);   // 0x0000000140DCCB40
// iblis: differs the caller passes 6 arguments
int GameInitClientFromSaveData(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140DCCE10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DCD920(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140DCD920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DCE280(void*, UNIT*, Object_140DCE280**, void*, int, unsigned char);   // 0x0000000140DCE280
// iblis: differs the caller passes 4 bytes
int PLRSAVE2_ReadWaypointData(void*, void*, Object_140DCE440*, unsigned long long, int);   // 0x0000000140DCE440
// iblis: differs the caller passes 5 arguments
int sub_0000000140DCE590(void*, UNIT*, Object_140DCE590**, void*, int);   // 0x0000000140DCE590
// iblis: differs the caller passes 5 arguments
int PLRSAVE2_ReadStats(D2GameStrc*, void*, Object_140DCE930*, void*, unsigned int, int);   // 0x0000000140DCE930
// iblis: differs the types here are placeholders, and the code is the same
int PLRSAVE2_ReadSkills(D2GameStrc*, void*, Object_140DCEE90*, unsigned long long, int, int);   // 0x0000000140DCEE90
// iblis: differs the caller passes 4 bytes
int sub_0000000140DCF010(void*, void*, long long*, long long, int, int, int*);   // 0x0000000140DCF010
int PLRSAVE2_ReadCorpses(void*, void*, Object_140DCF0F0*, unsigned long long, int, Object_140DCF0F0_1*);   // 0x0000000140DCF0F0
void* sub_0000000140DCF540(D2GameStrc*, UNIT*, Object_140DCF540*, int);   // 0x0000000140DCF540
// iblis: differs the types here are placeholders, and the code is the same
int PLRSAVE2_ReadPetSection(D2GameStrc*, void*, void*, Object_140DCF9A0*, unsigned long long, int, Object_140DCF9A0_3*);   // 0x0000000140DCF9A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DD0050(void*, void*, void*, void*, int);   // 0x0000000140DD0050
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DD10B0(void*, void*, void*, void*, int);   // 0x0000000140DD10B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DD1790(Object_140C9ED20*, UNIT*, int, int);   // 0x0000000140DD1790
void sub_0000000140E07820(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820

extern int g_0000000145D60260[];   // 0x0000000145D60260

// 0x0000000140DC67A0
int sub_0000000140DC67A0(D2GameStrc* pArg1, void* hClient, void* pArg3, int nArg4, Object_140DC67A0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9)
{
    long long nLocal1 = (long long)pArg3;
    void* pLocal2 = &((char*)pArg3)[nArg4];
    int nLocal3 = 0;
    int nLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 0;
    pArg5->p00 = 0;
#line 4638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140DC67A0_1 tLocal10;
    if ((unsigned int)nArg9 < 104)
    {
        nLocal3 = GameInitClientFromSaveData(pArg1, hClient, &nLocal1, pLocal2, pArg5, &nLocal7, &nLocal8, &nLocal9, &tLocal10);
    }
    else
    {
        nLocal3 = sub_0000000140DCD920(pArg1, hClient, &nLocal1, pLocal2, pArg5, &nLocal7, &nLocal8, &nLocal9, &tLocal10);
    }
    if (nLocal3)
    {
        if (nLocal3 == 2 && (void*)nLocal1 == pLocal2)
        {
            return sub_0000000140DCCB40((D2GameStrc*)pArg1, hClient, (UNIT**)pArg5, pArg6, nArg7, nArg8);
        }
        goto L_DC6DAF;
    }
    pLocal5 = pArg5->p00;
    pLocal6 = 0;
    nLocal3 = sub_0000000140DCE280(pArg1, (UNIT*)pLocal5, (Object_140DCE280**)(&nLocal1), pLocal2, nArg9, nLocal7);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = PLRSAVE2_ReadWaypointData(pArg1, pLocal5, (Object_140DCE440*)(&nLocal1), (unsigned long long)pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = sub_0000000140DCE590(pArg1, (UNIT*)pLocal5, (Object_140DCE590**)(&nLocal1), pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = PLRSAVE2_ReadStats((D2GameStrc*)pArg1, pLocal5, (Object_140DCE930*)(&nLocal1), pLocal2, nArg9, nLocal8);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal5, 6, 0);
    int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal5, 8, 0);
    nLocal3 = PLRSAVE2_ReadSkills((D2GameStrc*)pArg1, pLocal5, (Object_140DCEE90*)(&nLocal1), (unsigned long long)pLocal2, nArg9, nLocal9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    if (pArg1->gameVersion != (E8)1)
    {
        if (sub_0000000140336860())
        {
            nLocal3 = sub_0000000140DC7590(pArg1, hClient, pLocal5);
            if (nLocal3)
            {
                goto L_DC6DAF;
            }
        }
        if (sub_0000000140B2FF50((unsigned char)pArg1->gameVersion))
        {
            nLocal3 = sub_0000000140DCC3D0(pArg1, hClient, pLocal5);
            if (nLocal3)
            {
                goto L_DC6DAF;
            }
        }
    }
    nLocal3 = sub_0000000140DCF010(pArg1, pLocal5, &nLocal1, (long long)pLocal2, nArg9, 0, &nLocal4);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = PLRSAVE2_ReadCorpses(pArg1, pLocal5, (Object_140DCF0F0*)(&nLocal1), (unsigned long long)pLocal2, nArg9, (Object_140DCF0F0_1*)(&nLocal4));
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    pLocal6 = sub_0000000140DCF540((D2GameStrc*)pArg1, (UNIT*)pLocal5, (Object_140DCF540*)(&tLocal10), nArg9);
    nLocal3 = PLRSAVE2_ReadPetSection((D2GameStrc*)pArg1, pLocal5, pLocal6, (Object_140DCF9A0*)(&nLocal1), (unsigned long long)pLocal2, nArg9, (Object_140DCF9A0_3*)(&nLocal4));
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    if (pLocal6)
    {
        sub_0000000140E07820((D2GameStrc*)pArg1, (UNIT*)pLocal5, 1);
        sub_00000001409F5C40(pLocal6, 1);
    }
    nLocal3 = sub_0000000140DD0050(pArg1, pLocal5, &nLocal1, pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = sub_0000000140DD10B0(pArg1, pLocal5, &nLocal1, pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    sub_0000000140DD1790((Object_140C9ED20*)pArg1, (UNIT*)pLocal5, nLocal11, nLocal12);
    nLocal3 = sub_0000000140DC6EB0(pArg1, pLocal5);
    return 0;
L_DC6DAF:;
    if (nLocal3 < 0 || nLocal3 >= 35)
    {
        nLocal3 = 1;
    }
    if (pLocal5)
    {
        if (UnitGetRoom((UNIT*)pLocal5))
        {
            int nLocal13 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x12C9);
            int nLocal14 = UnitGetType((UNIT*)pLocal5);
            void* pLocal15 = UnitGetRoom((UNIT*)pLocal5);
            sub_000000014090CBB0((ROOM*)pLocal15, nLocal14, nLocal13);
        }
        sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal5);
        pArg5->p00 = 0;
        pLocal5 = 0;
    }
    sub_0000000140C82C40((D2ClientStrc*)hClient, 0);
    return g_0000000145D60260[nLocal3];
}
