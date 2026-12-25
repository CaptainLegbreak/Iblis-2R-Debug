// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE28];
    unsigned char tMember50FE28;            // 0x50FE28
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CDF550(void*, int, unsigned char);   // 0x0000000143CDF550

// 0x0000000143C5DBE0
void sub_0000000143C5DBE0(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50FE28;
    sub_0000000143CDF550(pLocal1, nArg1, nArg2);
}
