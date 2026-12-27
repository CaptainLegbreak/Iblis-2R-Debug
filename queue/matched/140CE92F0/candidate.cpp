// 0x0000000140CE92F0  Source/D2Game/Player/PlrMsg.cpp
#include <cstring>
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct UNIT;
struct Object_140D4B440_2;
struct D2DynamicPathStrc;
struct Context_140D05880
{
    void* p00;
    void* p08;
    void* p10;
    void* p18;
};
#pragma pack(push, 1)
struct Object_140CE92F0
{
    unsigned char n00;
    int n01;                                // 0x01
};
#pragma pack(pop)

void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140D05880(void*, void*, void*, void*);   // 0x0000000140D05880
int sub_0000000140D4B440(Object_140D4B440_2*);   // 0x0000000140D4B440
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CE92F0
int Handle_CCMD_STOPNPCREQUEST(void* pGame, UNIT* pUnit, void* pData, int len)
{
#line 7071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)len == 5, "sizeof(cmd) == len");
    Object_140CE92F0 command;
    memcpy(&command, pData, (long long)len);
    UNIT* pTarget = (UNIT*)sub_0000000140DF8C70(pUnit, command.n01, 0x32);
    if (!pTarget)
    {
        Context_140D05880 tLocal;
        return sub_0000000140D4B440((Object_140D4B440_2*)sub_0000000140D05880(&tLocal, &pGame, &pUnit, &command));
    }
    if (!sub_0000000140E07BE0(pTarget, -1))
    {
        D2DynamicPathStrc* pPath = sub_00000001409F41F0(pTarget);
        if (pPath)
            sub_00000001409E87A0((D2DynamicPathStrc*)pPath);
        sub_0000000140CC9980((D2GameStrc*)pGame, pTarget, 0x19);
    }
    return 0;
}
