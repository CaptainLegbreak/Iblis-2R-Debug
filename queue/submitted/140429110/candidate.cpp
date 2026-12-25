// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140429110;
struct Object_140429110
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x62C];
    int an634[1];                           // 0x634
    char _unk0x638[0x388];
    int n9C0;                               // 0x9C0
};

// 0x0000000140429110
void sub_0000000140429110(Object_140429110* pArg1)
{
    unsigned int nLocal2;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 227; ++nLocal1)
    {
        nLocal2 = pArg1->an00[nLocal1] & 0x80000000 | pArg1->an04[nLocal1] & 0x7FFFFFFF;
        pArg1->an00[nLocal1] = pArg1->an634[nLocal1] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    }
    for (long long nLocal3 = 227; (unsigned long long)nLocal3 < 623; ++nLocal3)
    {
        nLocal2 = pArg1->an00[nLocal3] & 0x80000000 | pArg1->an04[nLocal3] & 0x7FFFFFFF;
        pArg1->an00[nLocal3] = pArg1->an00[nLocal3 - 227] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    }
    nLocal2 = pArg1->an00[623] & 0x80000000 | pArg1->an00[0] & 0x7FFFFFFF;
    pArg1->an00[623] = pArg1->an00[396] ^ nLocal2 >> 1 ^ (nLocal2 & 1) * 0x9908B0DF;
    pArg1->n9C0 = 0;
}
