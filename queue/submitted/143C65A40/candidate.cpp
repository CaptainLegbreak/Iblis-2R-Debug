// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D088];
    unsigned char tMember50D088;            // 0x50D088
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D15EF0(void*, void*, void*);   // 0x0000000143D15EF0

// 0x0000000143C65A40
void sub_0000000143C65A40(void* pArg1, void* pArg2)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D088;
    sub_0000000143D15EF0(pLocal1, pArg1, pArg2);
}
