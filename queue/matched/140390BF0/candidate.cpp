struct D2Record14005F300Strc
{
    void* pUnknown;                     // 0x00
    void* pField;                       // 0x08
};

// Returns the address of the record's second member.
// 0x0000000140390BF0
void** sub_0000000140390BF0(D2Record14005F300Strc* pRecord)
{
    return &pRecord->pField;
}
