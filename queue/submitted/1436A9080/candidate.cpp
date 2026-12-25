// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436A9080)(void*, void*);
struct Link_140B19870;
struct List_140B19870;
struct Object_1436A9080;
struct Object_1436A9080_1;
struct Object_1436A9080_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1436A9080
{
    List_140B19870* p00;                    // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    long long n28;                          // 0x28
};
struct List_140B19870
{
    Link_140B19870* pHead;                  // 0x00
    char _unk0x08[0x18];
};
struct Link_140B19870
{
    Object_1436A9080_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x00000001436A9080
void sub_00000001436A9080(Object_1436A9080* pArg1, void* pArg2, Fn_1436A9080 pArg3)
{
    if (!pArg1)
        return;
    for (int nLocal1 = 0; nLocal1 < pArg1->n20; ++nLocal1)
    {
        List_140B19870* pLocal2 = &pArg1->p00[nLocal1];
        Link_140B19870* pLocal3 = pLocal2->pHead;
        while (pLocal3)
        {
            Object_1436A9080_1* pLocal4 = pLocal3->pOwner;
            Link_140B19870* pLocal5 = pLocal3->pNext;
            if (!pArg3 || pArg3(pArg2, pLocal4->p18))
            {
                sub_00000001436A8920(pLocal2, pLocal3, pArg1);
                --pArg1->n28;
            }
            pLocal3 = pLocal5;
        }
    }
}
