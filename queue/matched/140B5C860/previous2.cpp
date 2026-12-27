// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5C860;
struct Object_140B5C860
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x1CC];
    unsigned char n1E4;                 // 0x1E4
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5B080(D2DrlgLevelStrc*, int);   // 0x0000000140B5B080
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void exit(int);

// 0x0000000140B5C860
void sub_0000000140B5C860(Object_140B5C860* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p10)
    {
        sub_00000001409A7A00();
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->ptRoomFirst");
        sub_00000001409AC000();
        exit(-1);
    }
    void* pLocal1 = pArg1->p10;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x401);
    int nLocal3 = 0;
    int nLocal4 = 0;
    long long aLocal5[60];
    memset(aLocal5, 0, 480);
    nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0(pLocal1, nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 3) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 1) % 4, 1);
        ++nLocal3;
        sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 2], (nLocal4 + 1) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 3) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 2], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
    }
    nLocal4 = 0;
    for (; nLocal4 < 60; ++nLocal4)
    {
        if (aLocal5[nLocal4])
        {
            sub_0000000140B5B080((D2DrlgLevelStrc*)aLocal5[nLocal4], (nLocal4 / 15 + nLocal2) % 4);
        }
    }
    sub_0000000140B5B080((D2DrlgLevelStrc*)pLocal1, 4);
}
