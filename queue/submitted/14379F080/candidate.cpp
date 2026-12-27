// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F080;
struct Object_14379F750;
struct Object_14379F080
{
    unsigned char n00;                      // 0x00
};
struct Object_14379F750
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
};

namespace _bcObjectPoolBase {
void* _NewBlock(Object_14379F750*);   // 0x000000014379F750
}
void _bcObjectPoolBlockListPushFront(void*, void*);   // 0x00000001437A0220
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437A1DF0(int, int);   // 0x00000001437A1DF0

namespace _bcObjectPoolBase { void _GrowToSize(Object_14379F750* pArg1, unsigned int newCapacity); }

// 0x000000014379F080
void _bcObjectPoolBase::_GrowToSize(Object_14379F750* pArg1, unsigned int newCapacity)
{
    if (pArg1->n88 + pArg1->n8C >= newCapacity)
        return;
    if (pArg1->n94 * pArg1->n0C < newCapacity)
        pArg1->n94 = (unsigned int)sub_00000001437A1DF0(newCapacity, pArg1->n0C) / pArg1->n0C;
    while (pArg1->n88 + pArg1->n8C < newCapacity)
    {
        Object_14379F080* block = (Object_14379F080*)_bcObjectPoolBase::_NewBlock(pArg1);
        _bcObjectPoolBlockListPushFront(&pArg1->n28, &block->n00);
        ++pArg1->n90;
    }
}
