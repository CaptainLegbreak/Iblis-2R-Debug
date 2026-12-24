// Runs 0x1413BE4B0 on the member at +0x50D060 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50D060];
    char tMember50D060;                                  // +0x50D060
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D0E570(void* pMember);   // 0x0000000143D0E570

// 0x0000000143C65620
void sub_0000000143C65620()
{
    sub_0000000143D0E570(&sub_0000000143CA1600()->tMember50D060);
}
