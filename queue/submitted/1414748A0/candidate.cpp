// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414748A0;
struct Object_1414748A0_1;
struct Object_1414748A0_2;
struct Object_1414748A0_2
{
    char _unk0x00[0xC];
};
struct Object_1414748A0_1
{
    char _unk0x00[0xC];
};
struct Object_1414748A0
{
    void* p00;                              // 0x00
    Object_1414748A0_1 t08;                 // 0x08
    Object_1414748A0_2 t14;                 // 0x14
};

// 0x00000001414748A0
void* sub_00000001414748A0(Object_1414748A0* pArg1, void* pArg2, Object_1414748A0_1* pArg3, Object_1414748A0_2* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    pArg1->t14 = *pArg4;
    return pArg1;
}
