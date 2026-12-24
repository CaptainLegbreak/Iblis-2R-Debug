// Runs 0x1413BD330 on the member at +0x558D78 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x558D78];
    char tMember558D78;                                  // +0x558D78
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D08830(void* pMember);   // 0x0000000143D08830

// 0x0000000143C646F0
void sub_0000000143C646F0()
{
    sub_0000000143D08830(&sub_0000000143CA1600()->tMember558D78);
}
