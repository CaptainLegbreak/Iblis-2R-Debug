// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B6FB00_1;
struct Object_140B6FB00_2;
struct Object_140B6FB00_3;
struct Object_140B6FB00_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    Object_140B6FB00_3* p18;                // 0x18
};
struct Object_140B6FB00_2
{
    char _unk0x00[0x10];
    Object_140B6FB00_2* p10;                // 0x10
};
struct Object_140B6FB00_1
{
    Object_140B6FB00_2* p00;                // 0x00
    Object_140B6FB00_3* p08;                // 0x08
};

void sub_0000000140B730C0(void*);   // 0x0000000140B730C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B74380(void*, void*);   // 0x0000000140B74380
void sub_0000000140B74440(void*, void*);   // 0x0000000140B74440
void sub_0000000140B744D0(void*, void*);   // 0x0000000140B744D0
void sub_0000000140B74560(void*, void*);   // 0x0000000140B74560
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B6FB00
void sub_0000000140B6FB00(DRLG_ROOM* pArg1)
{
    sub_0000000140B730C0(pArg1);
    Object_140B6FB00_1* pLocal1 = (*(Object_140B6FB00_1 **)&pArg1->ptDrlgTiles);
    if (!pLocal1)
        return;
    Object_140B6FB00_2* pLocal2 = pLocal1->p00;
    Object_140B6FB00_2* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p10;
        void* pLocal4 = sub_0000000141A00380();
        sub_0000000140B744D0(pLocal4, pLocal3);
    }
    pLocal1->p00 = nullptr;
    Object_140B6FB00_3* pLocal5 = pLocal1->p08;
    Object_140B6FB00_3* pLocal6 = nullptr;
    while (pLocal5)
    {
        pLocal6 = pLocal5;
        pLocal5 = pLocal6->p18;
        void* pLocal7 = sub_0000000141A00380();
        void* pLocal8 = pLocal6->p00;
        sub_0000000140B74560(pLocal7, pLocal8);
        void* pLocal9 = sub_0000000141A00380();
        sub_0000000140B74380(pLocal9, pLocal6);
    }
    void* pLocal10 = sub_0000000141A00380();
    sub_0000000140B74440(pLocal10, pLocal1);
    (*(Object_140B6FB00_1 **)&pArg1->ptDrlgTiles) = nullptr;
}
