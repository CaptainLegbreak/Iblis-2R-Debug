// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CC96B0(void*, void*);   // 0x0000000143CC96B0

// 0x0000000143C5CD50
bool sub_0000000143C5CD50(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51AA50;
    return sub_0000000143CC96B0(pLocal1, pArg1);
}
