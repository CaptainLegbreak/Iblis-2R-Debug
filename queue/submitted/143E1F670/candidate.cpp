// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D060];
    unsigned char tMember50D060;            // 0x50D060
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D0DA80(void*, void*);   // 0x0000000143D0DA80

// 0x0000000143E1F670
void* sub_0000000143E1F670(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D060;
    sub_0000000143D0DA80(pLocal1, pArg1);
    return pArg1;
}
