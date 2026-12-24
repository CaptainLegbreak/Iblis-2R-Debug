// Runs 0x1413ACC70 on the member at +0x51AA50 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x51AA50];
    char tMember51AA50;                                  // +0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CC7F90(void* pMember);   // 0x0000000143CC7F90

// 0x0000000143C5CF20
void sub_0000000143C5CF20()
{
    sub_0000000143CC7F90(&sub_0000000143CA1600()->tMember51AA50);
}
