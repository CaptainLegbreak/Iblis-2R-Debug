// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141387FB0;
struct Object_141387FB0
{
    void* _unk0x00[4];
};

void* sub_00000001412B1D90(void*, void*);   // 0x00000001412B1D90
void* sub_0000000141388110(void*, void*, void*);   // 0x0000000141388110

// 0x0000000141387FB0
void* sub_0000000141387FB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141387FB0 tLocal1;
    Object_141387FB0* pLocal2 = &tLocal1;
    void* pLocal3 = pArg1;
    sub_00000001412B1D90(pArg2, sub_0000000141388110(pLocal3, pLocal2, pArg3));
    return pArg2;
}
