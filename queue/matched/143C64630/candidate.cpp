// Runs 0x1413BB9A0 on the member at +0x50D230 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50D230];
    char tMember50D230;                                  // +0x50D230
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D057D0(void* pMember);   // 0x0000000143D057D0

// 0x0000000143C64630
void sub_0000000143C64630()
{
    sub_0000000143D057D0(&sub_0000000143CA1600()->tMember50D230);
}
