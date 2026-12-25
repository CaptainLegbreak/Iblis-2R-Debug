// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51A930];
    unsigned char tMember51A930;            // 0x51A930
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D0BC60(void*, void*);   // 0x0000000143D0BC60

// 0x0000000143C64AB0
bool sub_0000000143C64AB0(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51A930;
    return sub_0000000143D0BC60(pLocal1, pArg1);
}
