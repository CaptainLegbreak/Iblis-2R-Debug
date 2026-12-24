// Starting point from Iblis-2R, Release 0x14099A840 (another build of the same source): right about what the function does, not about Debug's exact form.
struct TT_ExecContextRec_14099A6F0
{
    char _pad000[0x1A0];
    unsigned short nScale;          // 0x1A0
};

typedef long FT_Long;
FT_Long sub_000000014321D240(TT_ExecContextRec_14099A6F0* exc);   // 0x000000014321D240

// 0x000000014321D340
long long sub_000000014321D340(TT_ExecContextRec_14099A6F0* pObject)
{
    int nValue = sub_000000014321D240(pObject);
    long long nProduct = (long long)pObject->nScale * nValue;
    return (nProduct - (long long)((unsigned long long)nProduct >> 63) + 0x8000) >> 16;
}
