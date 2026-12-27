// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
int sub_000000014049D6C0(void*, void*, int);   // 0x000000014049D6C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014049D850(UNIT*, int, int, int);   // 0x000000014049D850
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0

// 0x000000014049DCD0
int sub_000000014049DCD0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140367E00();
    if (!sub_00000001409F46F0(pArg2))
    {
        sub_0000000140488F20(nLocal1, nullptr);
        return 0;
    }
    if (sub_000000014049D6C0(pArg1, pArg2, nArg3))
    {
        void* pLocal2;
        D2DynamicPathStrc* pLocal3;
        int nLocal4;
        if ((nLocal4 = (pLocal3 = sub_00000001409F41F0(pArg1), sub_00000001409E8A10((Object_1409E8A10*)pLocal3, &pLocal2))) > 0)
        {
            unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg1);
            if ((nLocal5 == 4 || nLocal5 == 9) && sub_00000001409FB4E0(pArg1))
                sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
            else
                PLAYER_SetPlayerMode(nArg3, pArg1, nArg4, nArg5, 0);
        }
        return 0;
    }
    return 1;
}
