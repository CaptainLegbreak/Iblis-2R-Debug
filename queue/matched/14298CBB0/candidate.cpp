// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CBB0;
struct Object_14298CBB0
{
    char _unk0x00[0x48];
    short n48;                              // 0x48
};

void sub_000000014298CC10(void*, unsigned short);   // 0x000000014298CC10
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014298CC50(void*, void*, void*, int);   // 0x000000014298CC50
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014298CBB0
void sub_000000014298CBB0(Object_14298CBB0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_000000014298CC10(pArg1, pArg1->n48);
    sub_000000014298CC50(pArg1, pArg2, pArg3, nArg4);
}
