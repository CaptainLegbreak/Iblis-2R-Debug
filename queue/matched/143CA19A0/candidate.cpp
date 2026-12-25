// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x549CB0];
    unsigned char tMember549CB0;            // 0x549CB0
};

bool sub_0000000143CE69A0(void*, int);   // 0x0000000143CE69A0

// 0x0000000143CA19A0
void sub_0000000143CA19A0(sub_0000000143CA1600_Record* pArg1)
{
    void* pLocal1 = &pArg1->tMember549CB0;
    sub_0000000143CE69A0(pLocal1, 1);
}
