// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F840;
struct Object_14379F840_1;
struct Object_14379F840_2;
struct Object_14379F840_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14379F840_1
{
    Object_14379F840_2* p00;                // 0x00
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x7C];
    int n8C;                                // 0x8C
};
struct Object_14379F840
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

namespace _bcObjectPoolBase { void _DeleteBlock(Object_14379F840_1* pArg1, Object_14379F840* block); }

// 0x000000014379F840
void _bcObjectPoolBase::_DeleteBlock(Object_14379F840_1* pArg1, Object_14379F840* block)
{
    void* allocation = block->p28;
    pArg1->p00->Slot4(allocation);
    pArg1->n8C -= pArg1->n0C;
}
