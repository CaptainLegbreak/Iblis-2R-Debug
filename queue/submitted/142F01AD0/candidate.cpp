// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142F01AD0)(void*, void*, void*, void*);
struct Object_142F01AD0;
struct Object_142F01AD0
{
    char _unk0x00[0x8];
    Fn_142F01AD0 p08;                       // 0x08
};

void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000142C0E440(void*);   // 0x0000000142C0E440
void* sub_0000000142CC4100(void*);   // 0x0000000142CC4100

// 0x0000000142F01AD0
void sub_0000000142F01AD0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_142F01AD0** pLocal1 = (Object_142F01AD0**)sub_0000000142CC4100(pArg1);
    Fn_142F01AD0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140DA8190(&nArg4);
    void* pLocal4 = sub_0000000140DA8190(&nArg3);
    void* pLocal5 = sub_0000000142C0E440(&pArg2);
    pLocal2(pLocal1, pLocal5, pLocal4, pLocal3);
}
