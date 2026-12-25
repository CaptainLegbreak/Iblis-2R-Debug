// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CE8400(void*, void*);   // 0x0000000143CE8400

// 0x0000000143C5C860
bool sub_0000000143C5C860(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
    return sub_0000000143CE8400(pLocal1, pArg1);
}
