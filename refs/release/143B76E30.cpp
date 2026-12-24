// Starting point from Iblis-2R, Release 0x1414B0030 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Entry_00000001414B0030
{
    unsigned char bActive;          // 0x00
    char unk0x01;
    unsigned short nFirst;          // 0x02
    unsigned short nSecond;         // 0x04
};

Entry_00000001414B0030* sub_00000001414B14C0(void* pOwner, int nFlags);
bool sub_00000001414B14F0(unsigned short nFirst, unsigned short nSecond);
int sub_00000001414B00B0(Entry_00000001414B0030* pEntry, int bMode);

// Looks up the owner's entry; fails with 0x8001002D when there is none, else runs 0x1414B00B0 on an active, valid
// entry (mode 0 when flag 4 is set, otherwise 1) and returns its result, or 0.
// 0x0000000143B76E30
int sub_0000000143B76E30(void* pOwner, unsigned char nFlags)
{
    int nResult = 0;
    Entry_00000001414B0030* pEntry = sub_00000001414B14C0(pOwner, 0);
    if (!pEntry)
        return 0x8001002D;
    if (pEntry->bActive != 0 && sub_00000001414B14F0(pEntry->nFirst, pEntry->nSecond))
    {
        if (nFlags & 4)
            nResult = sub_00000001414B00B0(pEntry, 0);
        else
            nResult = sub_00000001414B00B0(pEntry, 1);
    }
    return nResult;
}
