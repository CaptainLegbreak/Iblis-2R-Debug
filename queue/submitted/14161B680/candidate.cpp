// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161B680;
struct Object_14161B680
{
    char _unk0x00[0x7D8];
    unsigned char n7D8;                     // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
    char _unk0x7EC[0x24C];
    unsigned char nA38;                     // 0xA38
};

void sub_000000014161BF30(void*, void*);   // 0x000000014161BF30
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014161CBD0(void*, int, unsigned char);   // 0x000000014161CBD0

// 0x000000014161B680
void sub_000000014161B680(Object_14161B680* pArg1)
{
    sub_000000014161CBD0(&pArg1->n7D8, pArg1->n7E8, 1);
    sub_000000014161BF30(pArg1, &pArg1->nA38);
}
