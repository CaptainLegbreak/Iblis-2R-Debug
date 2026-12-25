// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_14369B800;
struct Object_14369BFA0;
struct Object_14369BFA0_1;
struct Object_14369BFA0_1
{
    void* p00;                              // 0x00
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
};
struct Object_14369BFA0
{
    char _unk0x00[0x8];
    Link_140B19870* p08;                    // 0x08
};
struct Link_140B19870
{
    Object_14369BFA0_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_000000014369B800(Object_14369B800*);   // 0x000000014369B800
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x000000014369BFA0
void sub_000000014369BFA0(Object_14369BFA0* pArg1, int nArg2, void* pArg3, unsigned short nArg4)
{
    Link_140B19870* pLocal2;
    for (Link_140B19870* pLocal1 = pArg1->p08; pLocal1; pLocal1 = pLocal2)
    {
        Object_14369BFA0_1* pLocal3 = pLocal1->pOwner;
        pLocal2 = pLocal1->pNext;
        if (nArg2 == pLocal3->n0C && nArg4 == pLocal3->n08 && sub_000000014369FAA0(pArg3, pLocal3->p00))
        {
            sub_00000001436A8920((List_140B19870*)(&pArg1->p08), pLocal1, nullptr);
            sub_000000014369B800((Object_14369B800*)pLocal3);
        }
    }
}
