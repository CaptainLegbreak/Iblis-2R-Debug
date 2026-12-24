// Starting point from Iblis-2R, Release 0x140967140 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Table_140967080
{
    char aJmpBuf[0x100];                // 0x000 (the error jump buffer)
    int nKey;                           // 0x100
    int nIndex;                         // 0x104
    int nKeyMin;                        // 0x108
    int nKeyLimit;                      // 0x10C
    int nBase;                          // 0x110
    int nIndexLimit;                    // 0x114
    int nFirst;                         // 0x118
    int nSecond;                        // 0x11C
    int bOutside;                       // 0x120
};
void sub_0000000143275C10(Table_140967080* pTable);   // 0x0000000143275C10

// Moves to a new cell: flushes the amounts gathered for the old cell, clears them and notes whether the new cell
// is outside the table.
// 0x0000000143275DA0
void sub_0000000143275DA0(Table_140967080* pTable, int nKey, int nIndex)
{
    if (nKey < pTable->nKeyMin)
        nKey = pTable->nKeyMin - 1;
    if (!pTable->bOutside && (pTable->nFirst || pTable->nSecond))
        sub_0000000143275C10(pTable);
    pTable->nKey = nKey;
    pTable->nFirst = 0;
    pTable->nSecond = 0;
    pTable->nIndex = nIndex;
    pTable->bOutside = (nIndex >= pTable->nIndexLimit || nIndex < pTable->nBase || nKey >= pTable->nKeyLimit) ? 1 : 0;
}
