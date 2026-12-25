// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B058E0;
struct Object_142B058E0_1;
struct Object_142B058E0_1
{
    char _unk0x00[0x18];
};
struct Object_142B058E0
{
    char _unk0x00[0x60];
};

void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
void* sub_0000000142B05B50(void*, void*, int, void*, void*, void*);   // 0x0000000142B05B50

// 0x0000000142B058E0
void* sub_0000000142B058E0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_142B058E0 tLocal1 = {};
    Object_142B058E0_1 tLocal2;
    Object_142B058E0_1* pLocal3 = &tLocal2;
    sub_0000000142B05B50(pArg1, pArg2, nArg3, sub_00000001410630C0(pLocal3, nullptr), &tLocal1, pArg4);
    return pArg1;
}
