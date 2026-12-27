// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void f2s_buffered(float, void*);   // 0x00000001437D3D90
// iblis: differs the types here are placeholders, and the code is the same
void* malloc(unsigned long long);   // 0x0000000143AE6080

// 0x00000001437D3DD0
void* sub_00000001437D3DD0(float fArg1)
{
    void* pLocal1 = malloc(16);
    f2s_buffered(fArg1, pLocal1);
    return pLocal1;
}
