// Runs 0x140856C70 on the loading state, then stores the size pair 0x140846150 returns at +0x278.

struct sub_00000001416001C0_Size
{
    int nWidth;                                      // +0x00
    int nHeight;                                     // +0x04
};

struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    void* p0x168;                                    // +0x168
    char _unk0x170[0x108];
    sub_00000001416001C0_Size tSize;                 // +0x278
};

void sub_00000001415B05C0(D2RLoadingStrc* p);   // 0x00000001415B05C0
sub_00000001416001C0_Size sub_000000014158F4B0();   // 0x000000014158F4B0

// 0x00000001416001C0
void sub_00000001416001C0(D2RLoadingStrc* pLoading)
{
    sub_00000001415B05C0(pLoading);
    pLoading->tSize = sub_000000014158F4B0();
}
