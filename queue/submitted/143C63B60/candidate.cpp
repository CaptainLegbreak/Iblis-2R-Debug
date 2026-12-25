// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_0000000143C6DA20(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DA20
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C63B60
void sub_0000000143C63B60(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6DA20(pLocal1, pArg1, pArg2, nullptr, nullptr, nullptr, pArg3, nArg4);
}
