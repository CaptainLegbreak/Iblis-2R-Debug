// Runs 0x1413C0190 on the member at +0x50D088 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50D088];
    char tMember50D088;                                  // +0x50D088
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D157E0(void* pMember);   // 0x0000000143D157E0

// 0x0000000143C65710
void sub_0000000143C65710()
{
    sub_0000000143D157E0(&sub_0000000143CA1600()->tMember50D088);
}
