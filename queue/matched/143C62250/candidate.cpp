// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D05600(void*, unsigned char);   // 0x0000000143D05600

// 0x0000000143C62250
bool sub_0000000143C62250(unsigned char nArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D230;
    return sub_0000000143D05600(pLocal1, nArg1);
}
