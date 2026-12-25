// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A8E10)(void*, void*, void*);
typedef void* (*Fn_1436A8E10_1)(void*, void*, void*, void*);
struct Link_140B19870;
struct List_140B19870;
struct Object_1436A8E10;
struct Object_1436A8E10_1;
struct Object_1436A8E10_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_1436A8E10
{
    List_140B19870* p00;                    // 0x00
    Fn_1436A8E10 p08;                       // 0x08
    Fn_1436A8E10_1 p10;                     // 0x10
    char _unk0x18[0x8];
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
    Object_1436A8E10_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x00000001436A8E10
int sub_00000001436A8E10(Object_1436A8E10* pArg1, void* pArg2, void* pArg3)
{
    List_140B19870* pLocal1 = &pArg1->p00[(long long)pArg1->p08(pArg2, pArg3, (void*)(long long)pArg1->n20)];
    for (Link_140B19870* pLocal2 = pLocal1->pHead; pLocal2; pLocal2 = pLocal2->pNext)
    {
        Object_1436A8E10_1* pLocal3 = pLocal2->pOwner;
        if (pArg1->p10(&pLocal3->n28, pLocal3->p20, pArg2, pArg3))
        {
            sub_00000001436A8920(pLocal1, pLocal2, pArg1);
            --pArg1->n28;
            return 0;
        }
    }
    return 1;
}
