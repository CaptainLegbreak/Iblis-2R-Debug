// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C190;
struct Object_14298C190_1;
struct Object_14298C190
{
    char _unk0x00[0x8];
};
struct Object_14298C190_1
{
    char _unk0x00[0x8];
    Object_14298C190 t08;                   // 0x08
};

// 0x000000014298C190
void* sub_000000014298C190(Object_14298C190_1* pArg1, Object_14298C190* pArg2)
{
    *pArg2 = pArg1->t08;
    return pArg2;
}
