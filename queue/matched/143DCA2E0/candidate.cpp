// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FDD0];
    unsigned char n50FDD0;                  // 0x50FDD0
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CB7F60(void*);   // 0x0000000143CB7F60

// 0x0000000143DCA2E0
void sub_0000000143DCA2E0(void* pArg1)
{
    sub_0000000143CB7F60(&sub_0000000143CA1600()->n50FDD0);
}
