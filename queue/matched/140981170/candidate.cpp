// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981170;
struct Object_140981170
{
    char _unk0x00[0x30];
};

bool sub_0000000140976280(void*, void*);   // 0x0000000140976280
void* sub_000000014098C0C0(void*);   // 0x000000014098C0C0
void* sub_000000014098C600(void*);   // 0x000000014098C600

// 0x0000000140981170
void* sub_0000000140981170(void* pArg1, void* pArg2, Object_140981170* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976280(&pArg1, &pArg2); ++pArg3, sub_000000014098C600(&pArg1))
    {
        *pArg3 = *(Object_140981170*)sub_000000014098C0C0(&pArg1);
    }
    return pArg3;
}
