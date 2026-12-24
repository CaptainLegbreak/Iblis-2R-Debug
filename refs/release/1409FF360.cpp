// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034BC00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Units.cpp: frees the unit's block at +0x38 through the allocator 0x140A20C80 gives (after 0x140A20BB0). Written
// from the disassembly.

struct D2AllocatorStrc
{
    virtual void Virtual00(); virtual void Virtual01(); virtual void Virtual02(); virtual void Virtual03();
    virtual void Free(void* pMemory);
};

struct D2UnitStrc
{
    char _unk0x00[0x38];
    void* p38;                                       // +0x38
};

void sub_0000000140A20BB0();
D2AllocatorStrc* sub_0000000140A20C80();

// 0x00000001409FF360
void sub_00000001409FF360(D2UnitStrc* pUnit)
{
    void* pMemory = pUnit->p38;
    if (pMemory)
    {
        sub_0000000140A20BB0();
        sub_0000000140A20C80()->Free(pMemory);
    }
}
