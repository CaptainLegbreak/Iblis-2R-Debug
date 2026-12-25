// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
bool sub_0000000140868660(void*, void*);   // 0x0000000140868660
void* sub_0000000140880580(void*);   // 0x0000000140880580

// 0x0000000140880460
unsigned char sub_0000000140880460(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403BD260(sub_0000000140880580(pArg2), (void*)"Missing string") && sub_00000001406085D0(sub_0000000140880580(pArg3), (void*)"Missing string"))
        return 1;
    if (sub_00000001403BD260(sub_0000000140880580(pArg3), (void*)"Missing string") && sub_00000001406085D0(sub_0000000140880580(pArg2), (void*)"Missing string"))
        return 0;
    void* pLocal1 = sub_000000014033DC20(sub_0000000140880580(pArg3));
    void* pLocal2 = sub_000000014033DC20(sub_0000000140880580(pArg2));
    return sub_0000000140868660(pLocal2, pLocal1);
}
