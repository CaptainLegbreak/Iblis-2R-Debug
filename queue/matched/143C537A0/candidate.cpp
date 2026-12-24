// Runs 0x141395850 on the member at +0x50D468 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50D468];
    char tMember50D468;                                  // +0x50D468
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143C8C430(void* pMember);   // 0x0000000143C8C430

// 0x0000000143C537A0
void sub_0000000143C537A0()
{
    sub_0000000143C8C430(&sub_0000000143CA1600()->tMember50D468);
}
