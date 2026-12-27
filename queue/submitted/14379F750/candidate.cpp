// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F750;
struct Object_14379F750_1;
struct Object_14379F750_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, void*);
};
struct Object_14379F750
{
    Object_14379F750_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    char _unk0x14[0x78];
    int n8C;                                // 0x8C
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001437A1730(void*, int, void*, int);   // 0x00000001437A1730
// iblis: differs the types here are placeholders, and the code is the same

namespace _bcObjectPoolBase { void* _NewBlock(Object_14379F750* pArg1); }

// 0x000000014379F750
void* _bcObjectPoolBase::_NewBlock(Object_14379F750* pArg1)
{
    unsigned int blockSize = pArg1->n08 * pArg1->n0C;
    unsigned int rawAllocationSize = (unsigned int)((unsigned long long)blockSize + 48);
    long long raw = (long long)pArg1->p00->Slot1((void*)(unsigned long long)rawAllocationSize, (void*)(unsigned long long)pArg1->n10);
    long long allocation = raw;
    void* pLocal5 = sub_0000000140335550((void*)48, (void*)(allocation + (unsigned long long)blockSize));
    void* block = sub_00000001437A1730(pLocal5, pArg1->n08, (void*)allocation, blockSize);
    pArg1->n8C += pArg1->n0C;
    return block;
}
