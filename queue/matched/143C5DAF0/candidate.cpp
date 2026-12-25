// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE28];
    unsigned char tMember50FE28;            // 0x50FE28
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CDFDC0(void*, void*, void*, void*);   // 0x0000000143CDFDC0

// 0x0000000143C5DAF0
void sub_0000000143C5DAF0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50FE28;
    sub_0000000143CDFDC0(pLocal1, pArg1, pArg2, pArg3);
}
