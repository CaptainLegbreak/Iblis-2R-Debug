// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void sub_0000000143C6CD50(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143C6CD50
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C63750
void sub_0000000143C63750(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6CD50(pLocal1, pArg1, pArg2, pArg3, pArg4, pArg5, pArg6);
}
