// Runs 0x1413B5030 on the member at +0x549CB0 of the block 0x14139DC70 returns (tail call).

struct sub_0000000143CA1600_Record
{
    char _unk0x000000[0x549CB0];
    char tMember549CB0;                                  // +0x549CB0
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CE8640(void* pMember);   // 0x0000000143CE8640

// 0x0000000143C5C7C0
void sub_0000000143C5C7C0()
{
    sub_0000000143CE8640(&sub_0000000143CA1600()->tMember549CB0);
}
