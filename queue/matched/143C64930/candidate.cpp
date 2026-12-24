// Runs 0x1413BDCF0 on the member at +0x51A930 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x51A930];
    char tMember51A930;                                  // +0x51A930
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D0BC00(void* pMember);   // 0x0000000143D0BC00

// 0x0000000143C64930
void sub_0000000143C64930()
{
    sub_0000000143D0BC00(&sub_0000000143CA1600()->tMember51A930);
}
