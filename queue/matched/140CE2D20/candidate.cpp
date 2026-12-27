// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140C9ED20;
struct D2GameStrc;
struct Object_140D283B0_2;
struct Object_140D67600_2;
struct UNIT;
struct Object_140CE2D20;
struct Object_140CE2D20_1;
struct Object_140CE2D20_2;
struct Object_140CE2D20_3;
struct Object_140CE2D20_4;
#pragma pack(push, 1)
struct Object_140CE2D20
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned int n09;                   // 0x09
    unsigned int n0D;                   // 0x0D
    unsigned int n11;                   // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140CE2D20_1
{
    void* _unk0x00[2];
};
struct Object_140CE2D20_2
{
    void* _unk0x00[2];
};
struct Object_140CE2D20_3
{
    void* _unk0x00[5];
};
struct Object_140CE2D20_4
{
    void* _unk0x00[3];
};

void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C64DD0(void*, UNIT*, UNIT*, int);   // 0x0000000140C64DD0
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CD89C0(D2GameStrc*, void*, int, int);   // 0x0000000140CD89C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D01790(void*, void*, void*, void*);   // 0x0000000140D01790
void* sub_0000000140D08C30(void*, void*, void*, void*, void*, void*);   // 0x0000000140D08C30
int sub_0000000140D283B0(Object_140D283B0_2*);   // 0x0000000140D283B0
int sub_0000000140D67600(Object_140D67600_2*);   // 0x0000000140D67600
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE2D20
int Handle_CCMD_INVADDSCROLLTOBOOK(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 21, "len == sizeof(command)");
    Object_140CE2D20 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    int aLocal2[1];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140CCD590(tLocal1.n01);
    int aLocal3[1];
    *(int*)((char*)&aLocal3 + 0) = sub_0000000140CCD590(tLocal1.n05);
    Object_140CE2D20_1 tLocal4;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal4));
    int nLocal5 = sub_0000000140CCD4C0(tLocal1.n0D, tLocal1.n11);
    int nLocal6 = nLocal5;
    int nLocal7 = sub_0000000140CCD530(tLocal1.n09);
    Object_140CE2D20_2 tLocal8;
    sub_0000000140A6A120((Object_140A6A120*)(&tLocal8), nLocal7, nLocal6);
    int nLocal9 = sub_0000000140CD89C0((D2GameStrc*)pArg1, pArg2, aLocal2[0], aLocal3[0]);
    if (nLocal9 != 1)
    {
        Object_140CE2D20_3 tLocal10;
        return sub_0000000140D67600((Object_140D67600_2*)sub_0000000140D08C30(&tLocal10, &pArg1, &pArg2, aLocal2, aLocal3, &nLocal9));
    }
    if (!ITEMMODE_MoveItems(pArg2, &tLocal8, &tLocal4, aLocal3, aLocal2, (void*)1, (void*)1, 0))
    {
        Object_140CE2D20_4 tLocal11;
        return sub_0000000140D283B0((Object_140D283B0_2*)sub_0000000140D01790(&tLocal11, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal12 = pArg2;
    void* pLocal13 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C7D2F0(pLocal13, (UNIT*)pLocal12);
    void* pLocal14 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal2[0]);
    void* pLocal15 = pArg1;
    ITEMS_RemoveFromAllPlayers(pLocal15, pLocal14);
    void* pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal3[0]);
    void* pLocal17 = pArg2;
    void* pLocal18 = pArg1;
    sub_0000000140C64DD0(pLocal18, (UNIT*)pLocal17, (UNIT*)pLocal16, 1);
    return 0;
}
