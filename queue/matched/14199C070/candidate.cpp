// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014197C500(int);   // 0x000000014197C500
bool sub_000000014199DCF0(int);   // 0x000000014199DCF0

// 0x000000014199C070
bool sub_000000014199C070(int nArg1)
{
    if (!sub_000000014199DCF0(nArg1))
        return sub_000000014197C500(nArg1);
    return true;
}
