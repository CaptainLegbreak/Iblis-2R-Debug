// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFA1E0;
struct Object_143FFA1E0
{
    void** p00;                             // 0x00
    int* p08;                               // 0x08
};

extern char g_0000000149C98288[];   // 0x0000000149C98288
void sub_00000001415A9500(void*, void*, void*);   // 0x00000001415A9500

// 0x0000000143FFA1E0
void sub_0000000143FFA1E0(Object_143FFA1E0* pArg1, ...)
{
    sub_00000001415A9500(g_0000000149C98288, (void*)"CreditsWidget is missing a template widget", &pArg1->p00[*pArg1->p08]);
}
