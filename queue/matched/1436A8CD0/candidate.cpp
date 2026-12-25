// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436A8CD0)(void*, void*, void*);
typedef void* (*Fn_1436A8CD0_1)(void*, void*, void*, void*);
struct Link_140B19870;
struct List_140B19870;
struct Object_1436A8CD0;
struct Object_1436A8CD0_1;
struct Object_1436A8CD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_1436A8CD0
{
    List_140B19870* p00;                    // 0x00
    Fn_1436A8CD0 p08;                       // 0x08
    Fn_1436A8CD0_1 p10;                     // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    long long n28;                          // 0x28
};
struct List_140B19870
{
    Link_140B19870* pHead;                  // 0x00
    void* pTail;                            // 0x08
    char _unk0x10[0x10];
};
struct Link_140B19870
{
    Object_1436A8CD0_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_00000001436A87E0(void*, void*, void*, void*);   // 0x00000001436A87E0
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920
void* sub_00000001436A9400(void*, void*, void*);   // 0x00000001436A9400

// 0x00000001436A8CD0
void* sub_00000001436A8CD0(Object_1436A8CD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    List_140B19870* pLocal1 = &pArg1->p00[(long long)pArg1->p08(pArg2, pArg3, (void*)(long long)pArg1->n20)];
    Object_1436A8CD0_1* pLocal3;
    for (Link_140B19870* pLocal2 = pLocal1->pHead; pLocal2; pLocal2 = pLocal2->pNext)
    {
        pLocal3 = pLocal2->pOwner;
        if (pArg1->p10(&pLocal3->n28, pLocal3->p20, pArg2, pArg3))
        {
            sub_00000001436A8920(pLocal1, pLocal2, pArg1);
            --pArg1->n28;
            break;
        }
    }
    pLocal3 = (Object_1436A8CD0_1*)sub_00000001436A9400(pArg2, pArg3, pArg4);
    if (pLocal3)
    {
        sub_00000001436A87E0(pLocal1, pLocal1->pTail, pLocal3, &pLocal3->n00);
        ++pArg1->n28;
        return pArg4;
    }
    return nullptr;
}
