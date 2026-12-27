// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F8C0;
struct Object_14379F8C0_1;
struct Object_14379F8C0_2;
struct Object_14379F8C0_3;
struct Object_14379F8C0_4;
struct Object_14379F8C0_4
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14379F8C0_3
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_14379F8C0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_14379F8C0_1
{
    Object_14379F8C0_4* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    void** p78;                             // 0x78
    unsigned int n80;                       // 0x80
    unsigned int n84;                       // 0x84
    char _unk0x88[0x8];
    unsigned int n90;                       // 0x90
    unsigned int n94;                       // 0x94
};
struct Object_14379F8C0
{
    void* p00;                              // 0x00
};

namespace _bcObjectPoolBase {
void _DeleteBlock(void*, void*);   // 0x000000014379F840
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001437A01D0(void*);   // 0x00000001437A01D0
void sub_00000001437A1620(void*, void*);   // 0x00000001437A1620
namespace _bcObjectPoolBlock {
bool IsEmpty(void*);   // 0x00000001437A1C80
// iblis: differs the types here are placeholders, and the code is the same
}
void* _bcObjectPoolAllocationToBlock(void*, int);   // 0x00000001437A1D30
int sub_00000001437A1DF0(int, int);   // 0x00000001437A1DF0

namespace _bcObjectPoolBase { void _MergeAndCompact(Object_14379F8C0_1* pArg1); }

// 0x000000014379F8C0
void _bcObjectPoolBase::_MergeAndCompact(Object_14379F8C0_1* pArg1)
{
    int newCount = 0;
    Object_14379F8C0* pLocal2 = (Object_14379F8C0*)(&pArg1->n38);
    Object_14379F8C0* pLocal3 = pLocal2;
    for (Object_14379F8C0* pLocal4 = pLocal2 + 8; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14379F8C0* allocation = pLocal3;
        if (allocation->p00)
        {
            Object_14379F8C0_2* pLocal6 = (Object_14379F8C0_2*)_bcObjectPoolAllocationToBlock(allocation->p00, pArg1->n08 * pArg1->n0C);
            if (_bcObjectPoolBlock::IsEmpty(pLocal6))
                allocation->p00 = nullptr;
            else
            {
                pLocal6->n24 = 1;
                ++newCount;
            }
        }
    }
    sub_00000001437A1620(&pArg1->n38, &pArg1->p78);
    int oldCount = 0;
    for (unsigned int i = 0; i < pArg1->n80; ++i)
    {
        Object_14379F8C0_3* pLocal9 = (Object_14379F8C0_3*)_bcObjectPoolAllocationToBlock(pArg1->p78[(unsigned long long)i], pArg1->n08 * pArg1->n0C);
        if (_bcObjectPoolBlock::IsEmpty(pLocal9))
        {
            pLocal9->n24 = 0;
            pArg1->p78[(unsigned long long)i] = nullptr;
        }
        else
            ++oldCount;
    }
    unsigned int newCapacity = sub_00000001437A1DF0(oldCount + newCount, 8);
    void** newAllocation = (void**)pArg1->p00->Slot1((void*)((unsigned long long)newCapacity << 3), 16);
    void** writeCursor = newAllocation;
    void** sortedCursor = pArg1->p78;
    void** sortedCursorEnd = &pArg1->p78[(unsigned long long)pArg1->n80];
    void** scratchCursor = (void**)(&pArg1->n38);
    void** scratchCursorEnd = (void**)(&pArg1->p78);
    while (scratchCursor != scratchCursorEnd && !*scratchCursor)
    {
        ++scratchCursor;
    }
    while (sortedCursor != sortedCursorEnd || scratchCursor != scratchCursorEnd)
    {
        while (sortedCursor != sortedCursorEnd && !*sortedCursor)
        {
            ++sortedCursor;
        }
        if (scratchCursor != scratchCursorEnd && sortedCursor != sortedCursorEnd)
        {
            if (*scratchCursor < *sortedCursor)
            {
                *writeCursor = *scratchCursor;
                *scratchCursor = nullptr;
                ++scratchCursor;
            }
            else
            {
                *writeCursor = *sortedCursor;
                ++sortedCursor;
            }
            ++writeCursor;
        }
        else if (scratchCursor == scratchCursorEnd)
        {
            while (sortedCursor < sortedCursorEnd)
            {
                *writeCursor = *sortedCursor;
                ++sortedCursor;
                ++writeCursor;
                while (sortedCursor != sortedCursorEnd && !*sortedCursor)
                {
                    ++sortedCursor;
                }
            }
        }
        else if (sortedCursor == sortedCursorEnd)
        {
            while (scratchCursor < scratchCursorEnd)
            {
                *writeCursor = *scratchCursor;
                *scratchCursor = nullptr;
                ++scratchCursor;
                ++writeCursor;
            }
        }
    }
    if (pArg1->p78)
        pArg1->p00->Slot4(pArg1->p78);
    pArg1->p78 = newAllocation;
    pArg1->n80 = newCount + oldCount;
    pArg1->n84 = newCapacity;
    while (pArg1->n90 > pArg1->n94)
    {
        void* pLocal17 = sub_00000001437A01D0(&pArg1->n28);
        --pArg1->n90;
        _bcObjectPoolBase::_DeleteBlock(pArg1, pLocal17);
    }
}
