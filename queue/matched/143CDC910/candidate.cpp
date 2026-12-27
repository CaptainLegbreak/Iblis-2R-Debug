// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* bcFormatDateTime(void*, void*, void*, void*);   // 0x0000000143798CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143CDC910
void* sub_0000000143CDC910(void* pArg1, void* pArg2, void* pArg3)
{
    return bcFormatDateTime(pArg1, pArg2, (void*)"%FT%T%z", pArg3);
}
