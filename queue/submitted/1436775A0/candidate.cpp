// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_1436775A0;
struct Object_1436775A0_1;
struct Object_1436775A0_2;
struct Object_1436775A0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1436775A0_1
{
    Object_1436775A0_2* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_1436775A0
{
    char _unk0x00[0xEB0];
    unsigned char nEB0;                     // 0xEB0
};
struct List_140B19870
{
    Link_140B19870* pHead;                  // 0x00
};
struct Link_140B19870
{
    Object_1436775A0_2* pOwner;             // 0x00
    char _unk0x08[0x8];
    Link_140B19870* pNext;                  // 0x10
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x00000001436775A0
void sub_00000001436775A0(Object_1436775A0* pArg1, int nArg2)
{
    List_140B19870* pLocal1 = (List_140B19870*)(&pArg1->nEB0);
    for (Link_140B19870* pLocal2 = pLocal1->pHead; pLocal2; pLocal2 = pLocal2->pNext)
    {
        Object_1436775A0_1 tLocal3;
        if ((tLocal3.p00 = pLocal2->pOwner)->n28 == nArg2)
        {
            sub_00000001436A8920(pLocal1, pLocal2, nullptr);
            break;
        }
    }
}
