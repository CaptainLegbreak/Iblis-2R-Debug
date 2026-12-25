// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D060];
    unsigned char tMember50D060;            // 0x50D060
};

float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D0E760(void*);   // 0x0000000143D0E760

// 0x0000000143DDC9D0
float sub_0000000143DDC9D0(void* pArg1)
{
    return sub_000000014294E2D0((void*)"BGS Login Status: %s", sub_0000000143D0E760(&sub_0000000143CA1600()->tMember50D060));
}
