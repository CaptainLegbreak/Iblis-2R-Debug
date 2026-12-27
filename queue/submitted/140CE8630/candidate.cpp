// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_14090BA80;
struct UNIT;
struct Object_140D0DA20_2;
struct Object_140D11150_2;
struct Object_140D3FFB0_2;
struct Object_140D51170_2;
struct Object_140D68360_2;
struct Object_140CE8630;
struct Object_140CE8630_1;
struct Object_140CE8630_2;
struct Object_140CE8630_3;
struct Object_140CE8630_4;
struct Object_140CE8630_5;
#pragma pack(push, 1)
struct Object_140CE8630
{
    char _unk0x00[0x1];
    unsigned int n01;                   // 0x01
    int n05;                            // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140CE8630_1
{
    void* _unk0x00[3];
};
struct Object_140CE8630_2
{
    void* _unk0x00[3];
};
struct Object_140CE8630_3
{
    void* _unk0x00[3];
};
struct Object_140CE8630_4
{
    void* _unk0x00[3];
};
struct Object_140CE8630_5
{
    void* _unk0x00[3];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140C76C30(void*, unsigned char, unsigned char, int, unsigned short, unsigned short, int, int);   // 0x0000000140C76C30
void* ClientGetRoom(void*);   // 0x0000000140C86E00
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140C9D7B0(UNIT*);   // 0x0000000140C9D7B0
void* sub_0000000140CFE620(void*, void*, void*, void*);   // 0x0000000140CFE620
void* sub_0000000140CFEDC0(void*, void*, void*, void*);   // 0x0000000140CFEDC0
void* sub_0000000140D04320(void*, void*, void*, void*);   // 0x0000000140D04320
void* sub_0000000140D06280(void*, void*, void*, void*);   // 0x0000000140D06280
void* sub_0000000140D08DE0(void*, void*, void*, void*);   // 0x0000000140D08DE0
int sub_0000000140D0DA20(Object_140D0DA20_2*);   // 0x0000000140D0DA20
int sub_0000000140D11150(Object_140D11150_2*);   // 0x0000000140D11150
int sub_0000000140D3FFB0(Object_140D3FFB0_2*);   // 0x0000000140D3FFB0
int sub_0000000140D51170(Object_140D51170_2*);   // 0x0000000140D51170
int sub_0000000140D68360(Object_140D68360_2*);   // 0x0000000140D68360
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE8630
int Handle_CCMD_UNITREMOVEDBYCLIENT(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "len == sizeof(command)");
    Object_140CE8630 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    void* pLocal2 = ClientGetRoom(UnitGetClient((UNIT*)pArg2));
    if (!pLocal2)
    {
        Object_140CE8630_1 tLocal3;
        return sub_0000000140D0DA20((Object_140D0DA20_2*)sub_0000000140CFE620(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal4 = 0;
    if (tLocal1.n01 || tLocal1.n05 != UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1AEB))
    {
        void* pLocal5 = 0;
        int nLocal6 = 0;
        DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal2, &pLocal5, &nLocal6);
        unsigned int nLocal7 = 0;
        for (; nLocal7 < (unsigned int)nLocal6 && !pLocal4; ++nLocal7)
        {
            void* pLocal8 = sub_000000014090E170((void*)((long long*)pLocal5)[nLocal7]);
            for (; pLocal8 && !pLocal4; pLocal8 = sub_00000001409F4150((UNIT*)pLocal8))
            {
                if (UnitGetType((UNIT*)pLocal8) == tLocal1.n01 && UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1AF2) == tLocal1.n05)
                {
                    pLocal4 = pLocal8;
                }
            }
        }
    }
    else
    {
        pLocal4 = pArg2;
    }
    if (!pLocal4)
    {
        Object_140CE8630_2 tLocal9;
        return sub_0000000140D3FFB0((Object_140D3FFB0_2*)sub_0000000140D04320(&tLocal9, &pArg1, &pArg2, &tLocal1));
    }
    switch (UnitGetType((UNIT*)pLocal4))
    {
    case 0:
        if (StatsGetState_1409D1C80((UNIT*)pLocal4, 186) || StatsGetState_1409D1C80((UNIT*)pLocal4, 7))
        {
            Object_140CE8630_3 tLocal10;
            return sub_0000000140D51170((Object_140D51170_2*)sub_0000000140D06280(&tLocal10, &pArg1, &pArg2, &tLocal1));
        }
        break;
    case 1:
        if ((UnitIsDead((UNIT*)pLocal4) && sub_00000001409D2F20(pLocal4)) || (sub_0000000140C9D7B0((UNIT*)pLocal4) && sub_00000001409D2F70(pLocal4)))
        {
            Object_140CE8630_4 tLocal11;
            return sub_0000000140D11150((Object_140D11150_2*)sub_0000000140CFEDC0(&tLocal11, &pArg1, &pArg2, &tLocal1));
        }
        break;
    default:
        Object_140CE8630_5 tLocal12;
        return sub_0000000140D68360((Object_140D68360_2*)sub_0000000140D08DE0(&tLocal12, &pArg1, &pArg2, &tLocal1));
    }
    sub_0000000140C76C30(UnitGetClient((UNIT*)pArg2), 21, *(unsigned char*)((char*)&tLocal1 + 1), tLocal1.n05, (unsigned short)UnitGetGameX((UNIT*)pLocal4), (unsigned short)UnitGetGameY((UNIT*)pLocal4), 1, 0);
    return 0;
}
