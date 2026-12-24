// The slot of the table for the index at +0x340 of the record 0x140E289B0 returns.

struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x340];
    unsigned int nIndex;                             // +0x340
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142E707A0
void** sub_0000000142E707A0(void** pTable)
{
    return &pTable[sub_0000000142B782F0()->nIndex];
}
