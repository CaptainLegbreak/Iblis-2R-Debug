// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014450E610(void*, int, int);   // 0x000000014450E610
void sub_000000014450ED20(void*, int);   // 0x000000014450ED20
int sub_000000014450EDD0(void*, int, int);   // 0x000000014450EDD0

// 0x000000014450EE40
void sub_000000014450EE40(void* pArg1, int nArg2)
{
    if (!sub_000000014450EDD0(pArg1, nArg2, 16))
    {
        sub_000000014450E610(pArg1, nArg2, 4);
        return;
    }
    if (!sub_000000014450EDD0(pArg1, nArg2, 32))
    {
        sub_000000014450E610(pArg1, nArg2 - 16, 4);
        return;
    }
    if (!sub_000000014450EDD0(pArg1, nArg2, 64))
    {
        sub_000000014450E610(pArg1, nArg2 - 32, 5);
        return;
    }
    sub_000000014450ED20(pArg1, nArg2 - 64);
}
