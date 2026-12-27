// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140A2ACE0;
struct Object_140A2ACE0_1;
struct Object_140A2ACE0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2ACE0_1* p20;                // 0x20
};
struct Object_140A2ACE0
{
    char _unk0x00[0x10];
    Object_140A2ACE0* p10;                  // 0x10
};

void sub_00000001409AC840(void*);   // 0x00000001409AC840
void sub_0000000140A2AF40(void*);   // 0x0000000140A2AF40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2B0A0(void*, void*);   // 0x0000000140A2B0A0
void sub_0000000140A2BA00(void*);   // 0x0000000140A2BA00
void sub_0000000140A2D480(void*, void*);   // 0x0000000140A2D480
void sub_0000000140B3C040(void*);   // 0x0000000140B3C040
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B3C870(DRLG_ROOM*);   // 0x0000000140B3C870
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4E200(DRLG_ROOM*);   // 0x0000000140B4E200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6FB00(void*);   // 0x0000000140B6FB00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7F3A0(DRLG_ROOM*);   // 0x0000000140B7F3A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2ACE0
void sub_0000000140A2ACE0(DRLG_ROOM* pArg1)
{
    sub_0000000140A2AF40(pArg1);
    sub_00000001409AC840((unsigned char*)&pArg1->ptVisibleRooms);
    switch (pArg1->eRoomType)
    {
    case 1:
        sub_0000000140B7F3A0(pArg1);
        break;
    case 2:
        sub_0000000140B3C870((DRLG_ROOM*)pArg1);
    }
    Object_140A2ACE0* pLocal1 = (*(Object_140A2ACE0 **)&pArg1->pA0);
    Object_140A2ACE0* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p10;
        sub_0000000140B3C040(pLocal2);
    }
    Object_140A2ACE0_1* pLocal3 = (*(Object_140A2ACE0_1 **)&pArg1->p00);
    Object_140A2ACE0_1* pLocal4 = nullptr;
    while (pLocal3)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p20;
        if (pLocal4->n10 == 1)
            sub_0000000140A2B0A0(pArg1, pLocal4->p00);
    }
    sub_0000000140A2BA00((*(Object_140A2ACE0_1 **)&pArg1->p00));
    DRLG_LEVEL* pLocal5 = pArg1->ptDrlgLevel;
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pLocal5, "ptDrlgLevel");
    if (pLocal5->ptRoomFirst == pArg1)
    {
        pLocal5->ptRoomFirst = pArg1->ptNext;
        --pLocal5->n08;
    }
    else
    {
        DRLG_ROOM* pLocal6 = pLocal5->ptRoomFirst;
        while (pLocal6->ptNext)
        {
            if (pLocal6->ptNext == pArg1)
            {
                pLocal6->ptNext = pArg1->ptNext;
                --pLocal5->n08;
                break;
            }
            pLocal6 = pLocal6->ptNext;
        }
    }
    sub_0000000140B6FB00(pArg1);
    sub_0000000140B4E200((DRLG_ROOM*)pArg1);
    void* pLocal7 = sub_0000000141A00380();
    sub_0000000140A2D480(pLocal7, pArg1);
}
