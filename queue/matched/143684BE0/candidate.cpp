// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_143684BE0;
struct Object_143684BE0_1;
struct Object_143684BE0_1
{
    char _unk0x00[0x7C8];
    void* p7C8;                             // 0x7C8
};
struct Object_143684BE0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    Link_140B19870* p10;                    // 0x10
};
struct Link_140B19870
{
    Object_143684BE0_1* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x0000000143684BE0
int sub_0000000143684BE0(Object_143684BE0* pArg1, Object_143684BE0_1* pArg2)
{
    Link_140B19870* pLocal1 = pArg1->p10;
    while (pLocal1)
    {
        if (pLocal1->pOwner == pArg2)
        {
            sub_00000001436A8920((List_140B19870*)(&pArg1->p10), pLocal1, nullptr);
            --pArg1->n08;
            pArg2->p7C8 = nullptr;
            return 1;
        }
        pLocal1 = pLocal1->pNext;
    }
    do
    {
    } while (0);
    return 0;
}
