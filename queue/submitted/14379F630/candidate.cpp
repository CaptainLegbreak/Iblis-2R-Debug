// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _bcObjectPoolBlock;
struct Object_14379F630_1;
struct Object_14379F750;
struct Object_14379F630_1
{
    void* p00;                              // 0x00
};
struct _bcObjectPoolBlock
{
    char _unk0x00[0x24];
    unsigned char m_sorted;                 // 0x24
    char _unk0x25[0x3];
    void* m_allocation;                     // 0x28
};
struct Object_14379F750
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* ap38[1];                          // 0x38
    char _unk0x40[0x50];
    int n90;                                // 0x90
};

namespace _bcObjectPoolBase {
void* _NewBlock(Object_14379F750*);   // 0x000000014379F750
}
namespace _bcObjectPoolBase {
void _MergeAndCompact(void*);   // 0x000000014379F8C0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001437A01D0(void*);   // 0x00000001437A01D0

namespace _bcObjectPoolBase { void* _GetEmptyBlock(Object_14379F750* pArg1); }

// 0x000000014379F630
void* _bcObjectPoolBase::_GetEmptyBlock(Object_14379F750* pArg1)
{
    _bcObjectPoolBlock* block = (_bcObjectPoolBlock*)sub_00000001437A01D0(&pArg1->n28);
    if (block)
        --pArg1->n90;
    else
        block = (_bcObjectPoolBlock*)_bcObjectPoolBase::_NewBlock(pArg1);
    if (!block->m_sorted)
    {
        unsigned char found = 0;
        Object_14379F630_1* pLocal3 = (Object_14379F630_1*)pArg1->ap38;
        Object_14379F630_1* pLocal4 = pLocal3;
        for (Object_14379F630_1* pLocal5 = pLocal3 + 8; pLocal4 != pLocal5; ++pLocal4)
        {
            Object_14379F630_1* allocation = pLocal4;
            if (!allocation->p00)
            {
                allocation->p00 = block->m_allocation;
                found = 1;
                break;
            }
        }
        if (!found)
        {
            _bcObjectPoolBase::_MergeAndCompact(pArg1);
            pArg1->ap38[0] = block->m_allocation;
        }
    }
    return block;
}
