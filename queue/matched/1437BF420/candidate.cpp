// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void d2s_buffered(double, void*);   // 0x00000001437BF3E0
// iblis: differs the types here are placeholders, and the code is the same
void* malloc(unsigned long long);   // 0x0000000143AE6080

// 0x00000001437BF420
void* sub_00000001437BF420(double dArg1)
{
    void* pLocal1 = malloc(25);
    d2s_buffered(dArg1, pLocal1);
    return pLocal1;
}
