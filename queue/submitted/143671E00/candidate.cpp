// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_143671E00;
struct Object_143671E00_1;
struct Object_143671E00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143671E00
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    Link_140B19870* p20;                    // 0x20
    char _unk0x28[0x162];
    unsigned char n18A;                     // 0x18A
};
struct Link_140B19870
{
    Object_143671E00_1* pOwner;             // 0x00
};

int sub_0000000143699B10(void*);   // 0x0000000143699B10
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920
void* sub_00000001436A8A80(void*);   // 0x00000001436A8A80

// 0x0000000143671E00
void* sub_0000000143671E00(Object_143671E00* pArg1, int* pArg2)
{
    *pArg2 = 0;
    if (pArg1 && pArg1->n00 == 0xBAB1E && !pArg1->n18A && sub_00000001436A8A80(&pArg1->p20))
    {
        Link_140B19870* pLocal1 = pArg1->p20;
        Object_143671E00_1* pLocal2 = pLocal1->pOwner;
        sub_00000001436A8920((List_140B19870*)(&pArg1->p20), pLocal1, nullptr);
        *pArg2 = sub_0000000143699B10(sub_00000001436A8A80(&pArg1->p20));
        return &pLocal2->n18;
    }
    return nullptr;
}
