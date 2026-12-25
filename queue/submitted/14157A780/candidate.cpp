// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157A780;
struct Object_14157A780
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_000000014157FAB0(void*);   // 0x000000014157FAB0

// 0x000000014157A780
int sub_000000014157A780(Object_14157A780* pArg1)
{
    return (int)sub_000000014157FAB0(&pArg1->nA0);
}
