// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D060];
    unsigned char tMember50D060;            // 0x50D060
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D0E480(void*, void*, unsigned char);   // 0x0000000143D0E480

// 0x0000000143E31080
bool sub_0000000143E31080(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D060;
    return sub_0000000143D0E480(pLocal1, pArg1, nArg2);
}
