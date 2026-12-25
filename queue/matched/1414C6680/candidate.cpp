// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C6680;
struct Object_1414C6680
{
    void* _unk0x00[3];
};

void* sub_00000001414C66F0(void*);   // 0x00000001414C66F0

// 0x00000001414C6680
void* sub_00000001414C6680(Object_1414C6680* pArg1, Object_1414C6680* pArg2, int nArg3)
{
    Object_1414C6680 tLocal1;
    tLocal1 = *pArg1;
    sub_00000001414C66F0(pArg1);
    *pArg2 = tLocal1;
    return pArg2;
}
