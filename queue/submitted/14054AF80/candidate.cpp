// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14054AF80;
struct Object_14054AF80
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_000000014054B220(void*, unsigned int);   // 0x000000014054B220

// 0x000000014054AF80
void sub_000000014054AF80(Object_14054AF80* pArg1)
{
    sub_000000014054B220(pArg1, pArg1->n10);
}
