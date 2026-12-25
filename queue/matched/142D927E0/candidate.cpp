// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_142D927E0)(void*, void*);
struct Object_142D927E0;
struct Object_142D927E0
{
    char _unk0x00[0x8];
    Fn_142D927E0 p08;                       // 0x08
};

void* sub_0000000142D203E0(void*);   // 0x0000000142D203E0
void* sub_0000000142D41630(void*);   // 0x0000000142D41630

// 0x0000000142D927E0
bool sub_0000000142D927E0(void* pArg1, void* pArg2)
{
    Object_142D927E0** pLocal1 = (Object_142D927E0**)sub_0000000142D41630(pArg1);
    Fn_142D927E0 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000142D203E0(pArg2);
    return pLocal2(pLocal1, pLocal3);
}
