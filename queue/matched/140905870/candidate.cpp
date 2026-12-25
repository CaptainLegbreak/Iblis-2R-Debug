// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140905870;
struct Object_140905870
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

int sub_0000000140903B50(void*);   // 0x0000000140903B50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140905960(void*);   // 0x0000000140905960

// 0x0000000140905870
void sub_0000000140905870(void* pArg1, Object_140905870* pArg2)
{
    if (!sub_0000000140903B50(&pArg2->n08))
        return;
    sub_0000000140905960(&pArg2->n08);
    sub_0000000140905960(&pArg2->n18);
}
