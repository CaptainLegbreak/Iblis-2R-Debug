// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406717E0;
struct Object_1406717E0
{
    char _unk0x00[0x1C0];
};

void sub_000000014067D6A0(void*, void*);   // 0x000000014067D6A0

// 0x00000001406717E0
void* sub_00000001406717E0(void** pArg1, Object_1406717E0* pArg2, Object_1406717E0* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067D6A0(&pArg4, pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
