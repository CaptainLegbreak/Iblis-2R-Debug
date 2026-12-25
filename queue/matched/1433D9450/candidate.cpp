// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDB90(void*, int, int, void*, int);   // 0x00000001433DDB90
void sub_00000001433DDEA0(void*, int, void*, int, int);   // 0x00000001433DDEA0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433D9450
void sub_00000001433D9450(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg3 <= nArg2)
        return;
    void* pLocal1 = sub_000000014533DA20((void*)((long long)(nArg3 - nArg2) << 1));
    if (pLocal1)
    {
        sub_00000001433DDB90(pArg1, nArg2, nArg3, pLocal1, 0);
        sub_00000001433DDEA0(pArg1, nArg4, pLocal1, 0, nArg3 - nArg2);
        sub_000000014533DB30(pLocal1);
    }
}
