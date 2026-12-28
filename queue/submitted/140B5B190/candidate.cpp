// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140B5B190_1;
struct Object_140B5B190_3;
struct Object_140B5B190_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140B5B190_3
{
    int _unk0x00[3];
};

int sub_0000000140B5AA10(DRLG_LEVEL*);   // 0x0000000140B5AA10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(DRLG_ROOM*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void exit(int);

extern Object_140B5B190_3 g_0000000145CF9690[];   // 0x0000000145CF9690

// 0x0000000140B5B190
void* sub_0000000140B5B190(DRLG_ROOM* ptRoom, int nArg2)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0(ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5B190_1* pLocal1 = (Object_140B5B190_1*)ptRoom->p00;
    int nLocal2 = 0;
    int nLocal3 = -1;
    while (pLocal1)
    {
        switch (pLocal1->n08)
        {
        case 0:
            nLocal2 |= 1;
            break;
        case 1:
            nLocal2 |= 8;
            break;
        case 2:
            nLocal2 |= 2;
            break;
        case 3:
            nLocal2 |= 4;
        }
        pLocal1 = (Object_140B5B190_1*)pLocal1->p20;
    }
    switch (ptRoom->ptDrlgLevel->n1E0)
    {
    case 3:
        nLocal2 += 52;
        break;
    case 4:
        nLocal2 += 108;
        break;
    case 7:
        nLocal2 += 167;
        break;
    case 8:
        nLocal2 += 205;
        break;
    case 10:
        nLocal2 += 257;
        break;
    case 13:
        nLocal2 += 301;
        break;
    case 14:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[0];
        break;
    }
    case 15:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[1];
        if (ptRoom->ptDrlgLevel->eLevelId == 52 && nLocal2 == 361)
        {
            nLocal3 = 2;
        }
        if (ptRoom->ptDrlgLevel->eLevelId == 54 && (nLocal2 == 361 || nLocal2 == 359))
        {
            nLocal3 = 3;
        }
        break;
    }
    case 17:
        nLocal2 += 413;
        break;
    case 18:
        nLocal2 += 481;
        break;
    case 19:
        nLocal2 += 509;
        break;
    case 22:
        nLocal2 += 753;
        break;
    case 23:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[2];
        if (ptRoom->ptDrlgLevel->eLevelId == 84 && nLocal2 == 662)
        {
            nLocal2 = 664;
        }
        if (ptRoom->ptDrlgLevel->eLevelId == 85 && nLocal2 == 661)
        {
            nLocal2 = 663;
        }
        break;
    }
    case 24:
        nLocal2 += 664;
        break;
    case 25:
        nLocal2 += 704;
        break;
    case 28:
        nLocal2 += 836;
        break;
    case 33:
        if (!sub_0000000140B5AA10((DRLG_LEVEL*)ptRoom->ptDrlgLevel))
        {
            nLocal2 += 1002;
        }
        break;
    case 32:
    {
        nLocal2 = ((int*)((void**)(void*)"" + nLocal2))[0];
        break;
    }
    case 34:
        nLocal2 += 0x422;
        break;
    case 35:
    {
        nLocal2 = ((int*)((void**)(void*)"" + nLocal2))[1];
        break;
    }
    default:
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "0", "sSetChamberPreset() - Some really bad voodoo here!");
        exit(-1);
    }
    return nLocal2 ? sub_0000000140B5AF30((DRLG_ROOM*)ptRoom, nLocal2, nLocal3, nArg2) : ptRoom;
}
