// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145318E40;
struct Object_145318E40
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

void* sub_000000014511DF30(void*);   // 0x000000014511DF30

// 0x0000000145318E40
bool sub_0000000145318E40(Object_145318E40* pArg1)
{
    return *(bool*)sub_000000014511DF30(&pArg1->n118);
}
