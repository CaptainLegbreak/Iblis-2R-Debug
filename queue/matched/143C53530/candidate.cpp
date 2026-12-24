// Runs 0x14138A0C0 on the member at +0x510300 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x510300];
    char tMember510300;                                  // +0x510300
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143C6F120(void* pMember);   // 0x0000000143C6F120

// 0x0000000143C53530
void sub_0000000143C53530()
{
    sub_0000000143C6F120(&sub_0000000143CA1600()->tMember510300);
}
