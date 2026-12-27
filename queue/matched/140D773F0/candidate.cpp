// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140C9BA40;
struct Object_140D7A1C0;
struct UNIT;
struct D2GameStrc;
struct Object_140D773F0_2;
struct Object_140D773F0_3;
struct Object_140D773F0_4;
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D773F0_2
{
    void* p00;                          // 0x00
};
struct Object_140D773F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_140D773F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D7A1C0(void*, UNIT*, Object_140D7A1C0*);   // 0x0000000140D7A1C0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D773F0
int sub_0000000140D773F0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    void* pLocal2 = 0;
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    pLocal2 = ptInfo->pPetList;
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        Object_140D773F0_2* pLocal4 = (Object_140D773F0_2*)sub_0000000140D78CD0(pArg1->gameVersion, pLocal2, nLocal3);
        if (pLocal4)
        {
            Object_140D773F0_3* pLocal5 = (Object_140D773F0_3*)pLocal4->p00;
            while (pLocal5)
            {
                if (pLocal5->n04 == UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x44E))
                {
                    pLocal5->n00 &= 0xFFFFFFFE;
                    Object_140D773F0_4 tLocal6;
                    memset(&tLocal6, 0, 28);
                    tLocal6.n0C = nLocal3;
                    tLocal6.n00 = pLocal5->n04;
                    tLocal6.n08 = (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x458);
                    tLocal6.n04 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 0x459);
                    tLocal6.n18 = pLocal5->n10;
                    tLocal6.n10 = pLocal5->n08;
                    tLocal6.n14 = pLocal5->n0C;
                    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D7A1C0, &tLocal6);
                    return 1;
                }
                pLocal5 = (Object_140D773F0_3*)pLocal5->p18;
            }
        }
    }
    return 0;
}
