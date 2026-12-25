// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437329A0;
struct Object_1437329A0_1;
struct Object_1437329A0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_1437329A0
{
    char _unk0x00[0x10888];
    bool b10888;                            // 0x10888
    char _unk0x10889[0x3];
    int n1088C;                             // 0x1088C
    int n10890;                             // 0x10890
    short n10894;                           // 0x10894
    unsigned char n10896;                   // 0x10896
    char _unk0x10897[0x19];
    unsigned char n108B0;                   // 0x108B0
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372F9E0(int);   // 0x000000014372F9E0
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
bool sub_000000014373A890(int, int, int, int*, int*);   // 0x000000014373A890
bool sub_000000014373A980(int, void*);   // 0x000000014373A980
bool sub_000000014373A9E0(int, void*, void*, void*, void*);   // 0x000000014373A9E0
bool sub_000000014373AB20(int, void*, int, void*);   // 0x000000014373AB20
bool sub_000000014373AC60(int, int, void*);   // 0x000000014373AC60

// 0x00000001437329A0
bool sub_00000001437329A0(Object_1437329A0* pArg1)
{
    sub_000000014372FBB0(pArg1->b10888);
    sub_000000014372FBB0(pArg1->n1088C == -1 ? true : false);
    sub_000000014372FBB0(pArg1->n10890 == -1 ? true : false);
    sub_000000014372F980(&pArg1->n108B0);
    if (pArg1->n10896)
    {
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    sub_000000014372F9B0(&pArg1->n108B0);
    int nLocal1;
    int nLocal2;
    bool bLocal3 = sub_000000014373A890(2, 1, 0, &nLocal2, &nLocal1);
    if (!bLocal3)
    {
        sub_000000014372F9E0(16);
        return false;
    }
    Object_1437329A0_1 tLocal4;
    memset(&tLocal4, 0, 16);
    tLocal4.n00 = 2;
    tLocal4.n02 = pArg1->n10894;
    tLocal4.n04 = 0;
    sub_000000014372F980(&pArg1->n108B0);
    if (pArg1->n10896)
    {
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    else
        pArg1->n10890 = nLocal2;
    sub_000000014372F9B0(&pArg1->n108B0);
    int nLocal5;
    if (!sub_000000014373AB20(nLocal2, &tLocal4, 16, &nLocal1) || !sub_000000014373AC60(nLocal2, 1, &nLocal1) || !sub_000000014373A9E0(nLocal2, nullptr, nullptr, &nLocal5, &nLocal1))
    {
        sub_000000014372F980(&pArg1->n108B0);
        nLocal2 = pArg1->n10890;
        pArg1->n10890 = -1;
        sub_000000014372F9B0(&pArg1->n108B0);
        if (nLocal2 != -1)
            bLocal3 = sub_000000014373A980(nLocal2, &nLocal1);
        sub_000000014372F9E0(16);
        return false;
    }
    sub_000000014372F980(&pArg1->n108B0);
    nLocal2 = pArg1->n10890;
    pArg1->n10890 = -1;
    sub_000000014372F9B0(&pArg1->n108B0);
    if (nLocal2 != -1)
    {
        bLocal3 = sub_000000014373A980(nLocal2, &nLocal1);
        sub_000000014372FBB0(bLocal3);
    }
    sub_000000014372F980(&pArg1->n108B0);
    if (pArg1->n10896)
    {
        bLocal3 = sub_000000014373A980(nLocal5, &nLocal1);
        sub_000000014372FBB0(bLocal3);
        sub_000000014372F9B0(&pArg1->n108B0);
        return false;
    }
    else
        pArg1->n1088C = nLocal5;
    sub_000000014372F9B0(&pArg1->n108B0);
    return true;
}
