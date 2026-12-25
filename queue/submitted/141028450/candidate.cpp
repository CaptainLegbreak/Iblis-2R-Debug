// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141028450;
struct Object_141028450_1;
struct Object_141028450_1
{
    void* _unk0x00[3];
};
struct Object_141028450
{
    void* _unk0x00[2];
};

void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
bool sub_000000014101F7B0(void*);   // 0x000000014101F7B0

// 0x0000000141028450
void* sub_0000000141028450(void** pArg1, Object_141028450* pArg2)
{
    Object_141028450* pLocal1;
    if (sub_000000014101F7B0(pArg1))
    {
        void* pLocal2 = *pArg1;
        Object_141028450_1 tLocal3;
        pLocal1 = (Object_141028450*)sub_00000001406EAA40(pLocal2, &tLocal3);
    }
    else
    {
        Object_141028450 tLocal4 = {};
        pLocal1 = &tLocal4;
    }
    Object_141028450* pLocal5 = pLocal1;
    *pArg2 = *pLocal5;
    return pArg2;
}
