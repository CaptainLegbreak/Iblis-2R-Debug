// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
bool sub_0000000144A214C0(void*, void*, void*, int, unsigned char);   // 0x0000000144A214C0

// 0x0000000144A22450
unsigned char sub_0000000144A22450(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    sub_00000001403965F0(pArg2);
    sub_0000000140480EA0(pArg2, (void*)((long long)sub_00000001433B3DF0(pArg1) << 2));
    void* pLocal1 = nullptr;
    if (!sub_0000000144A214C0(pArg1, sub_000000014033DF70(pArg2), &pLocal1, nArg3, nArg4))
        return 0;
    sub_0000000140480EA0(pArg2, pLocal1);
    return 1;
}
