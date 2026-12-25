// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091CF10;
struct Object_14091CF10
{
    char _unk0x00[0x8];
};

bool sub_000000014091C420(void*, void*);   // 0x000000014091C420
void* sub_000000014091ECD0(void*);   // 0x000000014091ECD0
void* sub_000000014091ED50(void*);   // 0x000000014091ED50

// 0x000000014091CF10
void* sub_000000014091CF10(void* pArg1, void* pArg2, Object_14091CF10* pArg3, unsigned char nArg4)
{
    for (; sub_000000014091C420(&pArg1, &pArg2); ++pArg3, sub_000000014091ED50(&pArg1))
    {
        *pArg3 = *(Object_14091CF10*)sub_000000014091ECD0(&pArg1);
    }
    return pArg3;
}
