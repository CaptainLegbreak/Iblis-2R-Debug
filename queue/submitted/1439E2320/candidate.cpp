// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E2320;
struct Object_1439E2320
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001483C5528[];   // 0x00000001483C5528
void* sub_00000001439E3350(void*);   // 0x00000001439E3350
void* sub_00000001439E4070(void*);   // 0x00000001439E4070

// 0x00000001439E2320
void* FunctionImpl_1408DEB10(Object_1439E2320* pArg1, void* pArg2)
{
    sub_00000001439E4070(pArg1);
    pArg1->p00 = g_00000001483C5528;
    pArg1->p08 = *(void**)sub_00000001439E3350(pArg2);
    return pArg1;
}
