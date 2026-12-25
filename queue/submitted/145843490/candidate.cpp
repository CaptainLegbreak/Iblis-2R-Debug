// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CC8010(void*, void*, void*);   // 0x0000000143CC8010

// 0x0000000145843490
void sub_0000000145843490(void* pArg1, void* pArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51AA50;
    sub_0000000143CC8010(pLocal1, pArg1, pArg2);
}
