// What 0x1413C0320 returns for the member at +0x50D088 of the block 0x14139DC70 returns, widened to 64 bits.

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50D088];
    char tMember50D088;                              // +0x50D088
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
unsigned int sub_0000000143D15A90(void* pMember);   // 0x0000000143D15A90

// 0x0000000143C658D0
unsigned long long sub_0000000143C658D0()
{
    return sub_0000000143D15A90(&sub_0000000143CA1600()->tMember50D088);
}
