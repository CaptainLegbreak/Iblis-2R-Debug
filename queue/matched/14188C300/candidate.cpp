// Stamps the object with what 0x14122C2C0 returns and returns it.

struct sub_000000014188C300_Stamp
{
    unsigned long long nValue;                       // +0x00
};

unsigned long long sub_0000000143794D30();   // 0x0000000143794D30

// 0x000000014188C300
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp* pStamp)
{
    pStamp->nValue = sub_0000000143794D30();
    return pStamp;
}
