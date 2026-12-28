// Source/D2Client/Game/ControllerInputBindings.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/GamePrivate.h"


struct Object_14073C870;
struct Object_14073C9C0;
struct Object_14073CB90;
struct Object_14073CC70;
struct Object_14073CC70_1;
struct Object_14073CCA0;
struct Object_14073CCA0_1;
struct Object_14073CCF0;
struct Object_14073CDF0;


struct Object_14073C9C0
{
    void sub_000000014073C9C0();   // 0x000000014073C9C0
    void* _unk0x00[1];
};
struct Object_14073CB90
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};
struct Object_14073CC70_1
{
    char _unk0x00[0x8];
};
struct Object_14073CC70
{
    char _unk0x00[0x40];
    Object_14073CC70_1 t40;                 // 0x40
    char _unk0x48[0x8];
    Object_14073CC70_1 t50;                 // 0x50
};
struct Object_14073CCA0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
};
struct Object_14073CCA0_1
{
    void* p00;                          // 0x00
};
struct Object_14073CCF0
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x1E];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};
struct Object_14073CDF0
{
    char _unk0x00[0x21];
    unsigned char n21;                  // 0x21
};






// 0x000000014073CB90
void sub_000000014073CB90(Object_14073CB90* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        void* pLocal3 = sub_000000014037A6E0(pArg2, pArg1->p50);
        long long nLocal4 = (long long)sub_0000000140396220(pLocal3);
        if (!pArg1->n58 && nLocal2 >= 250 || pArg1->n58 && nLocal4 >= 100)
        {
            pArg1->p50 = pArg2;
            pArg1->n58 = 1;
            sub_000000014073C870(pArg1);
        }
    }
}

// 0x000000014073CC70
void sub_000000014073CC70(Object_14073CC70* pArg1)
{
    sub_000000014073CB50(pArg1);
    pArg1->t50 = pArg1->t40;
}

// 0x000000014073CCA0
void sub_000000014073CCA0(Object_14073CCA0* pArg1)
{
    sub_000000014073CB70(pArg1);
    Object_14073CCA0_1 tLocal1 = {};
    pArg1->p50 = tLocal1.p00;
    pArg1->n58 = 0;
}

// 0x000000014073CCF0
void sub_000000014073CCF0(Object_14073CCF0* pArg1, void* pArg2)
{
    sub_0000000140519BB0(pArg1, pArg2);
    if (pArg1->n48)
    {
        void* pLocal1 = sub_000000014037A6E0(pArg2, pArg1->p40);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        if (!pArg1->n21 && nLocal2 >= 400)
        {
            pArg1->n21 = 1;
            sub_000000014073C870(pArg1);
            if (sub_000000014158EA50())
            {
                sub_0000000140537030();
                if (pArg1->n50)
                {
                    pArg1->n48 = 0;
                    pArg1->n21 = 0;
                    sub_000000014073C6F0(pArg1, 1, pArg2);
                    pArg1->n50 = 0;
                }
            }
        }
    }
}

// 0x000000014073CDF0
void sub_000000014073CDF0(Object_14073CDF0* pArg1)
{
    sub_0000000140537030();
    if (pArg1->n21)
    {
        ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
        pArg1->n21 = 0;
        return;
    }
    sub_000000014073C870((Object_14073C870*)pArg1);
    ((Object_14073C9C0*)pArg1)->sub_000000014073C9C0();
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014073C9C0
