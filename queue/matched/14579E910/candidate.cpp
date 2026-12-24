// Stores what 0x14122C310 returns in the second argument's slot and returns that slot.

struct sub_000000014579E910_Stamp
{
    unsigned long long nValue;                       // +0x00
};

unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0

// 0x000000014579E910
sub_000000014579E910_Stamp* sub_000000014579E910(void* pUnused, sub_000000014579E910_Stamp* pStamp)
{
    pStamp->nValue = sub_0000000143794CB0();
    return pStamp;
}
