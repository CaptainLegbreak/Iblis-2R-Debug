// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014086F9E0(int, void*);   // 0x000000014086F9E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CC70();   // 0x000000014295CC70

// 0x000000014086FB60
void sub_000000014086FB60(void* pArg1, int nArg2, void* pArg3)
{
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    int nLocal1;
    switch (nArg2)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        nLocal1 = sub_000000014086F9E0(nArg2, pArg3);
        sub_000000014294E2D0((void*)"%d", nLocal1);
        break;
    case 7:
        sub_000000014294E2D0((void*)"%s", pArg3);
    }
    sub_000000014295CC70();
}
