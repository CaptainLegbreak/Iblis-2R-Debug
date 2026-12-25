// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143054880;
struct Object_143054880
{
    char _unk0x00[0xC];
};

void* sub_000000014305AA10(void*, void*);   // 0x000000014305AA10
void* sub_000000014305CB70(void*);   // 0x000000014305CB70
void* sub_000000014305CBD0(void*);   // 0x000000014305CBD0

// 0x0000000143054880
void* sub_0000000143054880(void** pArg1, Object_143054880* pArg2, Object_143054880* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_000000014305CBD0(&pArg4), ++pArg2)
    {
        sub_000000014305AA10(sub_000000014305CB70(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
