// Starting point from Iblis-2R, Release 0x1409B7FE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2Record140A2ABF0Strc
{
    unsigned char pad0x00[0x48];        // 0x00
    void* nField;                       // 0x48
};

// Returns the address of a member of its record argument.
// 0x0000000143361B60
void** sub_0000000143361B60(void* pUnused0, D2Record140A2ABF0Strc* pRecord)
{
    return &pRecord->nField;
}
