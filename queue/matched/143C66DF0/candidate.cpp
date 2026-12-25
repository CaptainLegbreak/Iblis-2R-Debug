// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void sub_0000000143C8DAC0(void*, void*, unsigned char);   // 0x0000000143C8DAC0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C66DF0
void sub_0000000143C66DF0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8DAC0(pLocal1, pArg1, nArg2);
}
