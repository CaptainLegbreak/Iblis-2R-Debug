// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145150FA0;
struct Object_145150FA0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xFF];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451520E0(void*, void*, void*, void*, int);   // 0x00000001451520E0
bool sub_00000001451583A0(void*);   // 0x00000001451583A0

// 0x0000000145150FA0
void sub_0000000145150FA0(Object_145150FA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nE8) || !sub_00000001451583A0(&pArg1->n1E8))
        return;
    sub_00000001451520E0(pArg1, pArg2, pArg3, pArg4, 0);
}
