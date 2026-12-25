// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC8130;
struct Object_142BC8130_1;
struct Object_142BC8130_1
{
    void* _unk0x00[4];
};
struct Object_142BC8130
{
    void* _unk0x00[4];
};

void* sub_0000000142C830B0(void*, void*);   // 0x0000000142C830B0
void* sub_0000000142C83140(void*, void*, void*, void*);   // 0x0000000142C83140
void* sub_0000000142C83200(void*);   // 0x0000000142C83200

// 0x0000000142BC8130
void* sub_0000000142BC8130(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142BC8130 tLocal1;
    Object_142BC8130_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 ? sub_0000000142C83140(&tLocal2, pArg3, pArg4, pArg5) : sub_0000000142C83200(&tLocal1);
    sub_0000000142C830B0(pArg2, pLocal3);
    return pArg2;
}
