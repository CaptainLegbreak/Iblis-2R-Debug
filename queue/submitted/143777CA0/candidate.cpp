// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143777CA0
void* bcToDebugStringNotSet(void* dst, void* dstLen)
{
    return bcStrCopy(dst, dstLen, (void*)"<not set>");
}
