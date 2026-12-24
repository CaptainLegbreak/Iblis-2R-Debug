// Runs 0x1413B17B0 on the member at +0x50FE28 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x50FE28];
    char tMember50FE28;                                  // +0x50FE28
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CE0C00(void* pMember);   // 0x0000000143CE0C00

// 0x0000000143C5DB40
void sub_0000000143C5DB40()
{
    sub_0000000143CE0C00(&sub_0000000143CA1600()->tMember50FE28);
}
