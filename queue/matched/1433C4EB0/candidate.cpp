// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C4EB0;
struct Object_1433C4EB0_1;
struct Object_1433C4EB0_1
{
    char _unk0x00[0x2C];
};
struct Object_1433C4EB0
{
    char _unk0x00[0x4];
    Object_1433C4EB0_1 t04;                 // 0x04
};

// 0x00000001433C4EB0
void* sub_00000001433C4EB0(Object_1433C4EB0* pArg1, Object_1433C4EB0_1* pArg2)
{
    pArg1->t04 = *pArg2;
    return pArg1;
}
