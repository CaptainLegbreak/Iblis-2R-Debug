// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record;
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

void sub_0000000143C8C1D0(void*, void*, void*, int, unsigned char, unsigned short, unsigned char, unsigned char, void*);   // 0x0000000143C8C1D0
// iblis: differs this caller does not show the class behind the pointer
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C536D0
void sub_0000000143C536D0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, unsigned short nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8C1D0(pLocal1, pArg1, pArg2, nArg3, nArg4, nArg5, nArg6, nArg7, pArg8);
}
