// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA8360;
struct Object_142DA8360_1;
struct Object_142DA8360_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142DA8360
{
    int n00;                                // 0x00
    Object_142DA8360_1 t04;                 // 0x04
};
#pragma pack(pop)

// 0x0000000142DA8360
void* sub_0000000142DA8360(Object_142DA8360* pArg1, int* pArg2, Object_142DA8360_1* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->t04 = *pArg3;
    return pArg1;
}
