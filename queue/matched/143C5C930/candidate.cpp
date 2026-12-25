// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143CE7950(void*, void*, unsigned char, void*);   // 0x0000000143CE7950
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C5C930
void* sub_0000000143C5C930(void* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
    return sub_0000000143CE7950(pLocal1, pArg1, nArg2, pArg3);
}
