// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

void* sub_00000001403AA850(void*);   // 0x00000001403AA850
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143CE7910(void*, void*);   // 0x0000000143CE7910

// 0x0000000143C5C8E0
void* sub_0000000143C5C8E0(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
    void* pLocal2 = sub_00000001403AA850(pArg1);
    return sub_0000000143CE7910(pLocal1, pLocal2);
}
