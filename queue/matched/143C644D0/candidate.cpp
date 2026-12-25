// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D230];
    unsigned char tMember50D230;            // 0x50D230
};

sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D058D0(void*, void*, void*, void*, void*);   // 0x0000000143D058D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C644D0
void sub_0000000143C644D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D230;
    sub_0000000143D058D0(pLocal1, pArg1, pArg2, pArg3, pArg4);
}
