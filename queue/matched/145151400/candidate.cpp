// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145151400;
struct Object_145151400
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x16F];
    unsigned char n268;                     // 0x268
};

void sub_00000001403C38B0(void*, void*);   // 0x00000001403C38B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014511DF30(void*);   // 0x000000014511DF30

// 0x0000000145151400
void sub_0000000145151400(Object_145151400* pArg1, void* pArg2)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nF8) || !*(unsigned char*)sub_000000014511DF30(&pArg1->nE8))
        return;
    void* pLocal1 = &pArg1->n268;
    sub_00000001403C38B0(pLocal1, pArg2);
}
