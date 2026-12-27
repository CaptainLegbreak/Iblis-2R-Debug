// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct Game;
struct Object_140E8EBD0;
struct UNIT;
struct Unit;
struct Object_140E8EBD0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E8EBD0
void sub_0000000140E8EBD0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (UnitIsDead(pArg3))
        return;
    if (!sub_00000001409F6620(pArg3, 0, 1, 1, 1))
        return;
    Object_140E8EBD0 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p00 = pArg2;
    tLocal1.p08 = pArg3;
    tLocal1.n14 = 1;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = -1;
    tLocal1.n10 = 77;
    tLocal1.n24 = 56;
    sub_0000000140BF07A0(&tLocal1);
    sub_00000001409F7A00(pArg3, pArg2);
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pArg3);
    sub_0000000140CC00A0(pArg1, pArg3, pLocal2, 11);
    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg3, 2, pArg1->nFrame + 1, 0, 0, 0);
}
