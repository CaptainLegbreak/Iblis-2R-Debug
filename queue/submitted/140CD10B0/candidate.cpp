// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090BA80;
struct D2GameStrc;
struct Object_140D0FD70_2;
struct Object_140D45E00_2;
struct Object_140D46470_2;
struct Object_140D4F320_2;
struct ROOM;
struct UNIT;
struct Object_140CD10B0;
struct Object_140CD10B0_1;
struct Object_140CD10B0_2;
struct Object_140CD10B0_3;
struct Object_140CD10B0_4;
#pragma pack(push, 1)
struct Object_140CD10B0
{
    unsigned char _unk0x00;
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_140CD10B0_1
{
    void* _unk0x00[3];
};
struct Object_140CD10B0_2
{
    void* _unk0x00[3];
};
struct Object_140CD10B0_3
{
    void* _unk0x00[3];
};
struct Object_140CD10B0_4
{
    void* _unk0x00[3];
};

void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int sub_000000014090BE10(UNIT*);   // 0x000000014090BE10
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the object is seen here through a placeholder type of this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BE7DA0(D2GameStrc*, UNIT*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9A170(D2GameStrc*, void*, void*);   // 0x0000000140C9A170
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CFEB50(void*, void*, void*, void*);   // 0x0000000140CFEB50
void* sub_0000000140D04D70(void*, void*, void*, void*);   // 0x0000000140D04D70
void* sub_0000000140D04E30(void*, void*, void*, void*);   // 0x0000000140D04E30
void* sub_0000000140D05F20(void*, void*, void*, void*);   // 0x0000000140D05F20
int sub_0000000140D0FD70(Object_140D0FD70_2*);   // 0x0000000140D0FD70
int sub_0000000140D45E00(Object_140D45E00_2*);   // 0x0000000140D45E00
int sub_0000000140D46470(Object_140D46470_2*);   // 0x0000000140D46470
int sub_0000000140D4F320(Object_140D4F320_2*);   // 0x0000000140D4F320
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD10B0
int Handle_CCMD_OPERATE_WARP(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "len == sizeof(command)");
    Object_140CD10B0 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    if (sub_0000000140BE7DA0((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0, 0))
    {
        Object_140CD10B0_1 tLocal2;
        return sub_0000000140D0FD70((Object_140D0FD70_2*)sub_0000000140CFEB50(&tLocal2, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal3 = 0;
    int nLocal4 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)UnitGetRoom((UNIT*)pArg2), &pLocal3, &nLocal4);
    void* pLocal5 = 0;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < (unsigned int)nLocal4 && !pLocal5; ++nLocal6)
    {
        void* pLocal7 = sub_000000014090E170((void*)((long long*)pLocal3)[nLocal6]);
        for (; pLocal7 && !pLocal5; pLocal7 = sub_00000001409F4150((UNIT*)pLocal7))
        {
            if (UnitGetType((UNIT*)pLocal7) == 5 && UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA2F) == tLocal1.n01)
            {
                pLocal5 = pLocal7;
            }
        }
    }
    if (!pLocal5)
    {
        Object_140CD10B0_2 tLocal8;
        return sub_0000000140D4F320((Object_140D4F320_2*)sub_0000000140D05F20(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    if (!sub_000000014090BE10((UNIT*)pLocal5))
    {
        Object_140CD10B0_3 tLocal9;
        return sub_0000000140D46470((Object_140D46470_2*)sub_0000000140D04E30(&tLocal9, &pArg1, &pArg2, &tLocal1));
    }
    if ((unsigned int)sub_00000001409A2640((UNIT*)pArg2, (UNIT*)pLocal5) > 50)
    {
        Object_140CD10B0_4 tLocal10;
        return sub_0000000140D45E00((Object_140D45E00_2*)sub_0000000140D04D70(&tLocal10, &pArg1, &pArg2, &tLocal1));
    }
    if ((unsigned int)sub_00000001409A2640((UNIT*)pArg2, (UNIT*)pLocal5) > 4)
    {
        return 4;
    }
    sub_0000000140C9A170((D2GameStrc*)pArg1, pArg2, pLocal5);
    return 0;
}
