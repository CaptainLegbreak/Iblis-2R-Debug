// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51A930];
    unsigned char tMember51A930;            // 0x51A930
};

void* sub_000000014162A110(void*);   // 0x000000014162A110
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143D0BED0(void*, void*);   // 0x0000000143D0BED0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C64BA0
void sub_0000000143C64BA0(void* pArg1)
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember51A930;
    void* pLocal2 = sub_000000014162A110(pArg1);
    sub_0000000143D0BED0(pLocal1, pLocal2);
}
