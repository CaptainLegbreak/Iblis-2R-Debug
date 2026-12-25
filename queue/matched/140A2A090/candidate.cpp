// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090E3B0;
struct Object_140A2A090;
struct Object_140A2A090_1;
struct Object_140A2A090_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140A2A090
{
    char _unk0x00[0x98];
    Object_140A2A090_1* ptDrlgLevel;        // 0x98
};

void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B395C0(unsigned char, void*, int, void*, void*);   // 0x0000000140B395C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A2A090
int sub_0000000140A2A090(unsigned char nArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("hRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1;
    int nLocal2;
    Object_14090E3B0* hDungeonRoomOther = (Object_14090E3B0*)sub_0000000140B395C0(nArg1, pArg2, nArg3, &nLocal2, &pLocal1);
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(hDungeonRoomOther);
    Object_140A2A090* ptRoomOther = (Object_140A2A090*)sub_000000014090E3B0(hDungeonRoomOther);
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther);
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_ASSERT(ptRoomOther->ptDrlgLevel);
    return ptRoomOther->ptDrlgLevel->n1F8;
}
