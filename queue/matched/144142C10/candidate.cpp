// Prepares a 0x18-stride table of 0x200 entries, then hands it on.
void sub_00000001440EC550(void* pTable, int nStart, int nCount, int nStride);   // 0x00000001440EC550
void sub_00000001440A1030(void* pOwner, void* pTable);   // 0x00000001440A1030

// 0x0000000144142C10
void sub_0000000144142C10(void* pOwner, void* pTable)
{
    sub_00000001440EC550(pTable, 0, 0x200, 0x18);
    sub_00000001440A1030(pOwner, pTable);
}
