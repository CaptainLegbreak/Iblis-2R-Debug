// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B79DD0;
struct Object_140B79DD0_1;
struct Object_140B79DD0_2;
struct Object_140B7A240;
struct Object_140B7A240_1;
struct Object_140B79DD0_2
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    short n08;                              // 0x08
};
struct Object_140B79DD0_1
{
    char _unk0x00[0x400];
    void* p400;                             // 0x400
    char _unk0x408[0x5140];
    int n5548;                              // 0x5548
    char _unk0x554C[0x644];
    int n5B90;                              // 0x5B90
    char _unk0x5B94[0xC];
};
struct Object_140B79DD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B7A240_1
{
    void* _unk0x00[128];
};
struct Object_140B7A240
{
    int n00;                                // 0x00
    char _unk0x04[0x2];
    short n06;                              // 0x06
};

int sub_0000000140B79FF0(unsigned int, unsigned int);   // 0x0000000140B79FF0
void sub_0000000140B7A240(Object_140B7A240_1*, Object_140B7A240*);   // 0x0000000140B7A240
void* sub_0000000140B7A360(void*);   // 0x0000000140B7A360
void sub_0000000140B7A630(void*, void*, void*, int, unsigned short);   // 0x0000000140B7A630
void* sub_0000000140B7AA20(void*);   // 0x0000000140B7AA20
int PATH_AStar_ExploreChildren(void*, void*, void*, int);   // 0x0000000140B7B110
// iblis: differs its verified types are not declared in this unit
int sub_0000000140B7B500(void*, void*);   // 0x0000000140B7B500
int sub_0000000140B7B690(void*);   // 0x0000000140B7B690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B79DD0
int sub_0000000140B79DD0(Object_140B79DD0* pArg1)
{
    if (!sub_0000000140B7B690(pArg1))
        return 0;
    int nLocal1 = 0;
    Object_140B79DD0_1 tLocal2;
    tLocal2.n5548 = 0;
    tLocal2.p400 = nullptr;
    tLocal2.n5B90 = 0;
    Object_140B7A240_1 tLocal3;
    memset(&tLocal3, 0, 0x400);
    memset(&tLocal2, 0, 0x400);
    int nLocal4 = pArg1->n00;
    int nLocal5 = pArg1->n04;
    Object_140B7A240* pLocal6 = (Object_140B7A240*)sub_0000000140B7AA20(&tLocal3);
    pLocal6->n06 = sub_0000000140B79FF0(nLocal4, nLocal5);
    pLocal6->n00 = nLocal4;
    sub_0000000140B7A630(pLocal6, nullptr, pArg1, nLocal4, 0);
    sub_0000000140B7A240(&tLocal3, pLocal6);
    Object_140B79DD0_2* pLocal7 = nullptr;
    for (;;)
    {
        Object_140B79DD0_2* pLocal8 = (Object_140B79DD0_2*)sub_0000000140B7A360(&tLocal3);
        if (!pLocal8)
            break;
        if (!pLocal7)
            pLocal7 = pLocal8;
        else if (pLocal8->n06 < pLocal7->n06)
            pLocal7 = pLocal8;
        else if (pLocal8->n06 == pLocal7->n06 && pLocal8->n08 > pLocal7->n08 + 5)
            pLocal7 = pLocal8;
        if (!pLocal8->n06)
            break;
        if (!PATH_AStar_ExploreChildren(pArg1, &tLocal3, pLocal8, nLocal5))
            break;
    }
    if (pLocal7)
        nLocal1 = sub_0000000140B7B500(pLocal7, pArg1);
    return nLocal1;
}
