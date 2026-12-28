// Source/D2Client/Draw/dTransition.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/DrawPrivate.h"


struct Object_14065C7B0;


struct Object_14065C7B0
{
    void* _unk0x00[2];
};

extern char g_0000000145C65F20[];   // 0x0000000145C65F20
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
extern int g_0000000149E8891C;   // 0x0000000149E8891C





// 0x000000014065C7B0
void dSceneTransitionDraw()
{
    Object_14065C7B0 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145C65F20, 1);
    if (g_0000000149E8891C != 0)
    {
        unsigned int nLocal2 = sub_0000000143701630();
        if (nLocal2 > g_0000000149E8891C)
            g_0000000149E8891C = 0;
        else
        {
            int nLocal3 = g_0000000149E8891C - nLocal2;
            int nLocal4 = 0;
            int nLocal5 = g_00000001499557E0;
            int nLocal6 = 0;
            int nLocal7 = g_00000001499557E4 - g_00000001499557F0;
            switch (sub_00000001403F2ED0())
            {
            case 1:
                nLocal5 -= g_00000001499557E0 / 2;
                break;
            case 2:
                nLocal4 += g_00000001499557E0 / 2;
            }
            unsigned char nLocal8 = (unsigned char)(nLocal3 * 255 / 500);
            sub_0000000141002D00(nLocal4, nLocal6, nLocal5, nLocal7, 0, nLocal8);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

