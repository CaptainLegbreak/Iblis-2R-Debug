// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B080(DRLG_ROOM*, int);   // 0x0000000140B5B080
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B5C860
void sub_0000000140B5C860(DRLG_LEVEL* ptDrlgLevel)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&ptDrlgLevel->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x401);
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
            sub_0000000140B5B080((DRLG_ROOM*)aLocal5[nLocal4], (nLocal4 / 15 + nLocal2) % 4);
        }
    }
    sub_0000000140B5B080((DRLG_ROOM*)pLocal1, 4);
}
