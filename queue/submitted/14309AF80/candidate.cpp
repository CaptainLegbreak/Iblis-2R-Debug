// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000142B71DE0(void*);   // 0x0000000142B71DE0
bool sub_000000014309B2D0(void*);   // 0x000000014309B2D0
bool sub_000000014309B3C0(void*);   // 0x000000014309B3C0

// 0x000000014309AF80
int sub_000000014309AF80(void** pArg1)
{
    if (!*pArg1)
        return 0;
    else if (!sub_0000000142B71DE0(pArg1))
        return 1;
    else if (sub_000000014309B2D0(pArg1))
        return sub_000000014309B3C0(pArg1) ? 5 : 3;
    else
        return sub_000000014309B3C0(pArg1) ? 4 : 2;
}
