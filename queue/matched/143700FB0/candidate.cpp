// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143700FB0;
struct Object_143700FB0
{
    unsigned short* p00;                    // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149AE6B60[];   // 0x0000000149AE6B60
void sub_0000000143700C50(void*, void*, void*, void*);   // 0x0000000143700C50

// 0x0000000143700FB0
void sub_0000000143700FB0(Object_143700FB0* pArg1, ...)
{
    unsigned short* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)*pArg1->p00;
    sub_0000000143700C50(g_0000000149AE6B60, &pLocal3, pLocal2, pLocal1);
}
