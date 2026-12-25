// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14324B2F0;
struct Object_14324B2F0_1;
struct Object_14324B2F0_2;
struct Object_14324B2F0_2
{
    char _unk0x00[0x130];
    int n130;                               // 0x130
};
struct Object_14324B2F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_14324B2F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
void* sub_0000000143241610(void*, void*);   // 0x0000000143241610
bool sub_0000000143244BB0(int*);   // 0x0000000143244BB0
void sub_0000000143244C10(int*);   // 0x0000000143244C10

// 0x000000014324B2F0
void sub_000000014324B2F0(Object_14324B2F0* pArg1, void* pArg2, void* pArg3, Object_14324B2F0_2* pArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    memset(pArg1, 0, 32);
    Object_14324B2F0_1* pLocal1 = (Object_14324B2F0_1*)sub_0000000143241610(pArg2, pArg3);
    int nLocal2 = pLocal1->n08 - pLocal1->n04;
    if (nLocal2 == -1376256)
    {
        if (nArg7)
        {
            pArg1->n10 = pLocal1->n08;
            pArg1->n00 = 1;
        }
        else
            pArg1->n00 = 0;
    }
    else if (nLocal2 == -1310720)
    {
        if (nArg7)
            pArg1->n00 = 0;
        else
        {
            pArg1->n10 = pLocal1->n04;
            pArg1->n00 = 2;
        }
    }
    else if (nLocal2 < 0)
    {
        if (nArg7)
        {
            pArg1->n10 = pLocal1->n08;
            pArg1->n00 = 4;
        }
        else
        {
            pArg1->n10 = pLocal1->n04;
            pArg1->n00 = 8;
        }
    }
    else if (nArg7)
    {
        pArg1->n10 = pLocal1->n04;
        pArg1->n00 = 4;
    }
    else
    {
        pArg1->n10 = pLocal1->n08;
        pArg1->n00 = 8;
    }
    if (sub_0000000143244BB0((int*)pArg1))
        pArg1->n10 = pArg4->n130 * 2 + pArg1->n10;
    pArg1->n10 += nArg5;
    pArg1->n18 = nArg6;
    pArg1->p08 = pArg3;
    if (pArg1->n00 != 0 && pLocal1->n00)
    {
        if (sub_0000000143244BB0((int*)pArg1))
            pArg1->n14 = pLocal1->n10;
        else
            pArg1->n14 = pLocal1->n0C;
        sub_0000000143244C10((int*)pArg1);
        return;
    }
    pArg1->n14 = sub_00000001431FBA20(pArg1->n10, nArg6);
}
