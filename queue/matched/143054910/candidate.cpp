// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143054910;
struct Object_143054910
{
    char _unk0x00[0x24];
};

void* sub_000000014305AA60(void*, void*);   // 0x000000014305AA60
void* sub_000000014305CB80(void*);   // 0x000000014305CB80
void* sub_000000014305CBE0(void*);   // 0x000000014305CBE0

// 0x0000000143054910
void* sub_0000000143054910(void** pArg1, Object_143054910* pArg2, Object_143054910* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_000000014305CBE0(&pArg4), ++pArg2)
    {
        sub_000000014305AA60(sub_000000014305CB80(&pArg4), pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
