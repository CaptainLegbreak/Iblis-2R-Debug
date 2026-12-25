// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A1E30;
struct Object_1433A1E30
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x9F];
    unsigned char nD8;                      // 0xD8
};

void sub_000000014339AC70(void*);   // 0x000000014339AC70
void sub_000000014339C760(void*, void*);   // 0x000000014339C760
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433A1E30
void sub_00000001433A1E30(Object_1433A1E30* pArg1)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
        sub_000000014339AC70(pArg1);
    sub_000000014339C760(&pArg1->nD8, pArg1);
}
