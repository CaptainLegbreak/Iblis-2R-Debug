// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140F2A1E0_1;
struct Object_140F2A310;
struct ROOM;
struct UNIT;
struct Object_140F2A310
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140F2A1E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    char _unk0x0C[0x9];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    long long n18;                          // 0x18
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern long long g_0000000145D7EFD8;   // 0x0000000145D7EFD8
extern void* g_0000000145D7F028;   // 0x0000000145D7F028
extern void* g_0000000145D7F078;   // 0x0000000145D7F078
extern void* g_0000000145D7F0C8;   // 0x0000000145D7F0C8
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8A0(void*, void*);   // 0x000000014037A8A0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* sub_000000014038C1E0(void*, void*);   // 0x000000014038C1E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B99AD0(void*, void*);   // 0x0000000140B99AD0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F2A0F0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F2A0F0
void* sub_0000000140F2A1E0(void*, void*, int, int, Object_140F2A1E0_1*);   // 0x0000000140F2A1E0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140F2A310
bool sub_0000000140F2A310(D2GameStrc* pArg1, Object_140F2A310* pArg2)
{
    Object_140F2A1E0_1* pLocal1 = (Object_140F2A1E0_1*)(&pArg2->n20);
    if (pLocal1->n02)
    {
        void* pLocal2 = sub_00000001403622E0((void*)1);
        sub_000000014038C1E0(&pLocal1->n18, pLocal2);
        if (sub_0000000140388CB0(pLocal1->n18, g_0000000145D7EFD8))
            return false;
        if (pLocal1->n06)
        {
            UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit(pArg2->p08, 2, pLocal1->n08);
            Object_140C9ED20* pLocal4;
            ROOM* pLocal5;
            int nLocal6;
            int nLocal7;
            if (pLocal3 && (nLocal7 = UnitGetGameY(pLocal3), (nLocal6 = UnitGetGameX(pLocal3), (pLocal5 = UnitGetRoom(pLocal3), (pLocal4 = pArg2->p08, sub_0000000140F2A1E0(pLocal4, pLocal5, nLocal6, nLocal7, pLocal1))))))
            {
                pLocal1->n02 = 0;
                pLocal1->n01 = 0;
                return true;
            }
        }
        return false;
    }
    if (pLocal1->n03)
    {
        void* pLocal8;
        void* pLocal9;
        if (pLocal1->n04 && (pLocal9 = (void*)TIME_GetNanoseconds(), (pLocal8 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F028), sub_000000014037A8A0(pLocal8, pLocal9))))
        {
            pLocal1->n01 = 0;
            pLocal1->n03 = 0;
            pLocal1->n04 = 0;
            if (Byte(pArg2->p08->n106) == Byte(1))
                sub_0000000140B99AD0(pArg1, nullptr);
        }
        else
        {
            void* pLocal10 = (void*)TIME_GetNanoseconds();
            void* pLocal11 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F078);
            if (sub_000000014037A8A0(pLocal11, pLocal10))
            {
                if (pLocal1->n05)
                {
                    if (Byte(pArg2->p08->n106) == Byte(1))
                        SUNIT_IterateUnitsOfType(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F2A0F0);
                    pLocal1->n05 = 0;
                }
                return false;
            }
            else
            {
                void* pLocal12 = (void*)TIME_GetNanoseconds();
                void* pLocal13 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F0C8);
                if (sub_000000014037A8A0(pLocal13, pLocal12) && !pLocal1->n15)
                    pLocal1->n15 = 1;
                return false;
            }
        }
    }
    return true;
}
