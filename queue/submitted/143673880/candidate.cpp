// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Link_140B19870;
struct List_140B19870;
struct Object_143673880;
struct Object_143673880_1;
struct Object_143673880_2;
struct Object_143673880_3;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436AB8A0_Arg1;
struct Object_1436AB8A0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143673880_3
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_143673880_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143673880_1
{
    char _unk0x00[0xE68];
    unsigned char nE68;                     // 0xE68
    char _unk0xE69[0xF];
    unsigned char nE78;                     // 0xE78
    char _unk0xE79[0x37];
    unsigned char nEB0;                     // 0xEB0
};
struct Object_143673880
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct List_140B19870
{
    Link_140B19870* pHead;                  // 0x00
};
struct Link_140B19870
{
    Object_143673880_2* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920
void* sub_00000001436AB8A0(Object_1436AB8A0_Arg1, void*, void*);   // 0x00000001436AB8A0

// 0x0000000143673880
int sub_0000000143673880(void* pArg1, Object_143673880_3* pArg2, Object_143673880_1* pArg3)
{
    Object_143673880* pLocal1 = (Object_143673880*)(&pArg3->nE68);
    List_140B19870* pLocal2 = (List_140B19870*)(&pArg3->nEB0);
    Object_143673880_2* pLocal3 = nullptr;
    Link_140B19870* pLocal4 = pLocal2->pHead;
    while (pLocal4)
    {
        Link_140B19870* pLocal5 = pLocal4->pNext;
        pLocal3 = pLocal4->pOwner;
        long long nLocal6 = (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)(&pLocal3->n18), *(Object_1436A85E0_Arg2*)pArg1);
        if (nLocal6 <= 0)
            sub_00000001436A8920(pLocal2, pLocal4, nullptr);
        else
            break;
        pLocal4 = pLocal5;
    }
    pLocal4 = pLocal2->pHead;
    if (!pLocal4)
    {
        pLocal1->p00 = nullptr;
        pLocal1->n08 = 0;
    }
    else
    {
        memcpy(pLocal1, (const void*)(&pLocal3->n18), 16);
        pArg2->pB0 = sub_00000001436AB8A0(*(Object_1436AB8A0_Arg1*)pLocal1, pArg2->pB0, &pArg3->nE78);
    }
    return 0;
}
