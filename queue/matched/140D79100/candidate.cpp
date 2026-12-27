// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2UnitStrc;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140D79090;
struct ROOM;
struct UNIT;
struct Object_140D79100;
struct Object_140D79100_1;
struct Object_140D79100_2;
struct Object_140D79100_3;
struct Object_140D79100_4;
struct Object_140D79100_3;
struct D2PetInfoStrc;
struct Object_140D79100_7;
struct Object_140D79100
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_140D79100_7* p10;            // 0x10
};
struct Object_140D79100_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0xA];
    void* p18;                          // 0x18
};
struct Object_140D79100_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
    char _unk0x34[0x1C];
};
struct Object_140D79100_3
{
    Object_140D79100_3() = default; Object_140D79100_3(int);
    unsigned char _unk0x00;
    E8 n01;                             // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140D79100_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                            // 0x08
};
struct Object_140D79100_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140B00680(void*, int, int);   // 0x0000000140B00680
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void sub_0000000140C7CD70(void*, unsigned short, int);   // 0x0000000140C7CD70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void* sub_0000000140D772D0(UNIT*, int);   // 0x0000000140D772D0
void sub_0000000140D78A80(void*, void*, void*);   // 0x0000000140D78A80
void PLAYERPETS_KillPet(void*, int);   // 0x0000000140D78B10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D79090(Object_140D79090*);   // 0x0000000140D79090
void sub_0000000140D7C2D0(void*, void*);   // 0x0000000140D7C2D0
void* sub_0000000141A00380();   // 0x0000000141A00380
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D79100
void PLAYERPETS_ClearPetList(void* pArg1, void* pArg2, Object_140D79100* pArg3, int nArg4, int nArg5)
{
    Object_140D79100_1* pLocal1 = (Object_140D79100_1*)pArg3->p00;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p18;
        if (nArg4)
        {
            void* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal1->n04);
            if (pLocal3)
            {
                Object_140D79100_2 tLocal4;
                memset(&tLocal4.n30, 0, 28);
                tLocal4.n30 = pLocal1->n04;
                sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140D78A80, &tLocal4.n30);
                int nLocal5 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 282);
                void* pLocal6 = UnitGetRoom((UNIT*)pLocal3);
                sub_000000014090CBB0((ROOM*)pLocal6, 1, nLocal5);
                if (!nArg5)
                {
                    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal3);
                }
                else
                {
                    if (!(pLocal1->n00 & 1))
                    {
                        pLocal1->n00 |= 1;
                        pArg3->p00 = pLocal1;
                        if (UnitGetRoom((UNIT*)pLocal3))
                        {
                            MONSTERMODE_GetModeChangeInfo(pLocal3, 0, (Object_140C16DB0*)(&tLocal4));
                            tLocal4.p10 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pLocal3);
                            D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal4), 1);
                        }
                        D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)sub_0000000140D772D0((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 305));
                        Object_140D79100_3 tLocal9;
                        Object_140D79100_4 tLocal8;
                        tLocal9 = *(Object_140D79100_3*)sub_0000000140C99B60(&tLocal8, pArg1, pLocal3);
                        int nLocal10 = sub_0000000140B00680(pLocal3, tLocal9.n01 != (E8)1, pLocal7->nId);
                        unsigned short nLocal11 = pLocal1->n0C;
                        void* pLocal12 = UnitGetClient((UNIT*)pArg2);
                        sub_0000000140C7CD70(pLocal12, nLocal11, nLocal10);
                    }
                }
            }
        }
        else
        {
            PLAYERPETS_KillPet(pArg1, pLocal1->n04);
        }
        if (!nArg4 || !nArg5)
        {
            --pArg3->n08;
            --pArg3->n0C;
            if (pArg3->p10)
            {
                --pArg3->p10->n08;
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
                D2_ASSERT_TEXT(pArg3->p10->n08 >= 0, "ptSet->ptPool->current >= 0");
            }
            void* pLocal13 = sub_0000000141A00380();
            sub_0000000140D7C2D0(pLocal13, pLocal1);
        }
        pLocal1 = (Object_140D79100_1*)pLocal2;
    }
    if (!pArg3->n08)
    {
        pArg3->p00 = 0;
    }
    if (pArg3->p10)
    {
        sub_0000000140D79090((Object_140D79090*)pArg3->p10);
    }
}
