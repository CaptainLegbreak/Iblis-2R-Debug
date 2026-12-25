// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_14369B670;
struct Object_14369B670_1;
struct Object_14369B670_1
{
    void* p00;                              // 0x00
    unsigned short n08;                     // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
};
struct Object_14369B670
{
    char _unk0x00[0x8];
    Link_140B19870* p08;                    // 0x08
};
struct Link_140B19870
{
    Object_14369B670_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void* sub_000000014369AAE0(void*);   // 0x000000014369AAE0
void sub_000000014369B800(void*);   // 0x000000014369B800
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x000000014369B670
bool sub_000000014369B670(Object_14369B670* pArg1, int nArg2, void* pArg3, int nArg4, Object_14369B670_1** pArg5, int nArg6)
{
    long long nLocal1 = (long long)sub_000000014369AAE0(nullptr);
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    Link_140B19870* pLocal3;
    for (Link_140B19870* pLocal2 = pArg1->p08; pLocal2; pLocal2 = pLocal3)
    {
        Object_14369B670_1* pLocal4 = pLocal2->pOwner;
        pLocal3 = pLocal2->pNext;
        if (pLocal4->n20 < nLocal1)
        {
            sub_00000001436A8920((List_140B19870*)(&pArg1->p08), pLocal2, nullptr);
            sub_000000014369B800(pLocal4);
            continue;
        }
        if (pLocal4->n0C == nArg2 && sub_000000014369FAA0(pLocal4->p00, pArg3) && pLocal4->n08 == nArg4 && nArg6 & pLocal4->n1C)
        {
            *pArg5 = pLocal4;
            return true;
        }
    }
    return false;
}
