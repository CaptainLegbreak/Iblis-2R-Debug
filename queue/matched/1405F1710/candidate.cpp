// The int at +0x40 of the entry 0x1401518E0 finds, 0 when there is none.

struct sub_00000001405F0F40_Entry
{
    char _unk0x00[0x40];
    int nField40;                                    // +0x40
};

sub_00000001405F0F40_Entry* sub_00000001405F0F40(void* pObject);   // 0x00000001405F0F40

// 0x00000001405F1710
int sub_00000001405F1710(void* pObject)
{
    if (sub_00000001405F0F40_Entry* pEntry = sub_00000001405F0F40(pObject))
    {
        return pEntry->nField40;
    }
    return 0;
}
