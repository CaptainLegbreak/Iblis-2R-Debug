// Starting point from Iblis-2R, Release 0x1409B7FA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143361A30_Info { char pad[0xF8]; int nStride; };
struct sub_0000000143361A30_Table { char pad[8]; sub_0000000143361A30_Info* pInfo; char pad2[0x10]; char* pBase; char pad3[0x10]; int* pOffsets; };
struct sub_0000000143361A30_Ptr { char* p; };

// 0x0000000143361A30
sub_0000000143361A30_Ptr* sub_0000000143361A30(void* pThis, sub_0000000143361A30_Ptr* pOut, sub_0000000143361A30_Table* pTable, unsigned int nIndex, int nAdd)
{
    pOut->p = pTable->pBase + (unsigned int)((pTable->pOffsets[nIndex] + nAdd) * pTable->pInfo->nStride);
    return pOut;
}
