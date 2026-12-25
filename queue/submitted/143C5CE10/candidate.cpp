// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void sub_0000000143C8D300(void*, void*, void*);   // 0x0000000143C8D300
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C5CE10
void* sub_0000000143C5CE10(void* pArg1, void* pArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8D300(pLocal1, pArg1, pArg2);
    return pArg1;
}
