// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140C9BA40;
struct D2GameStrc;
struct D2PlayerPetListStrc;
struct UNIT;
struct Object_140D76CE0_1;
struct Object_140D76CE0_2;
struct Object_140D76CE0_3;
struct Object_140D76CE0_4;
struct Object_140D76CE0_5;
struct Object_140D76CE0_4;
struct D2PetInfoStrc;
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                     // 0x98
};
struct Object_140D76CE0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D76CE0_2
{
    void* p00;                          // 0x00
};
struct Object_140D76CE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0xA];
    void* p18;                          // 0x18
};
struct Object_140D76CE0_4
{
    Object_140D76CE0_4() = default; Object_140D76CE0_4(int);
    unsigned char _unk0x00;
    E8 n01;                             // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140D76CE0_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                            // 0x08
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140B00680(void*, int, int);   // 0x0000000140B00680
void sub_0000000140C7CD70(D2ClientStrc*, unsigned short, int);   // 0x0000000140C7CD70
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void sub_0000000140D76B60(D2GameStrc*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void* sub_0000000140D772D0(UNIT*, int);   // 0x0000000140D772D0
void sub_0000000140D78A80(void*, void*, void*);   // 0x0000000140D78A80
void* sub_0000000140D78CD0(unsigned char, D2PlayerPetListStrc*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D76CE0
void sub_0000000140D76CE0(Object_140D76CE0_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    Object_140D76CE0_2* pLocal2 = 0;
    D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT_TEXT(ptInfo, "ptInfo");
    int nLocal4 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 677);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
    {
        return;
    }
    int nLocal5 = sub_0000000140D771C0((UNIT*)pArg2, nLocal4);
    if (nLocal5 != 7)
    {
        sub_0000000140D76B60((D2GameStrc*)pArg1, pArg2, nLocal4, 0);
    }
    pLocal2 = (Object_140D76CE0_2*)sub_0000000140D78CD0(pArg1->n106, (D2PlayerPetListStrc*)pLocal1, nLocal5);
    if (!pLocal2)
    {
        return;
    }
    Object_140D76CE0_3* pLocal6 = (Object_140D76CE0_3*)pLocal2->p00;
    Object_140D76CE0_5 tLocal8;
    while (pLocal6)
    {
        if (pLocal6->n04 == nLocal4)
        {
            D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)sub_0000000140D772D0((UNIT*)pArg2, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 701));
            pLocal6->n00 |= 1;
            Object_140D76CE0_4 tLocal9;
            tLocal9 = *(Object_140D76CE0_4*)sub_0000000140C99B60(&tLocal8, pArg1, pArg3);
            int nLocal10 = sub_0000000140B00680(pArg3, tLocal9.n01 != (E8)1, pLocal7->nId);
            unsigned short nLocal11 = pLocal6->n0C;
            void* pLocal12 = UnitGetClient((UNIT*)pArg2);
            sub_0000000140C7CD70((D2ClientStrc*)pLocal12, nLocal11, nLocal10);
            break;
        }
        pLocal6 = (Object_140D76CE0_3*)pLocal6->p18;
    }
    memset(&tLocal8.n10, 0, 28);
    tLocal8.n10 = nLocal4;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal8.n10);
}
