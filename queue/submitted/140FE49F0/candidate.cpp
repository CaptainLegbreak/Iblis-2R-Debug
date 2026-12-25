// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE49F0;
struct Object_140FE49F0
{
    char _unk0x00[0x10];
};

bool sub_0000000140FEA8E0(void*, void*);   // 0x0000000140FEA8E0

// 0x0000000140FE49F0
void* sub_0000000140FE49F0(Object_140FE49F0* pArg1, Object_140FE49F0* pArg2, Object_140FE49F0* pArg3)
{
    Object_140FE49F0* pLocal1 = sub_0000000140FEA8E0(pArg3, pArg2) ? pArg2 : pArg3;
    *pArg1 = *pLocal1;
    return pArg1;
}
