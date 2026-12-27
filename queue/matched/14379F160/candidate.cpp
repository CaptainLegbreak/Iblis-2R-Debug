// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F160;
struct Object_14379F160
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
    int n94;                                // 0x94
};

int sub_000000014379F220(void*);   // 0x000000014379F220
// iblis: differs the types here are placeholders, and the code is the same
namespace _bcObjectPoolBase {
void _DeleteBlock(void*, void*);   // 0x000000014379F840
// iblis: differs the types here are placeholders, and the code is the same
}
namespace _bcObjectPoolBase {
void _MergeAndCompact(void*);   // 0x000000014379F8C0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001437A01D0(void*);   // 0x00000001437A01D0
int sub_00000001437A1DF0(int, int);   // 0x00000001437A1DF0

namespace _bcObjectPoolBase { void _ShrinkToFit(Object_14379F160* pArg1); }

// 0x000000014379F160
void _bcObjectPoolBase::_ShrinkToFit(Object_14379F160* pArg1)
{
    if (pArg1->n88 == 0)
    {
        sub_000000014379F220(pArg1);
        pArg1->n94 = 0;
        return;
    }
    pArg1->n94 = (unsigned int)sub_00000001437A1DF0(pArg1->n88, pArg1->n0C) / pArg1->n0C;
    _bcObjectPoolBase::_MergeAndCompact(pArg1);
    void* block;
    while (block = sub_00000001437A01D0(&pArg1->n28))
    {
        --pArg1->n90;
        _bcObjectPoolBase::_DeleteBlock(pArg1, block);
    }
}
