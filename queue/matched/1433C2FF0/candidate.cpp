// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C2FF0;
struct Object_1433C2FF0_1;
struct Object_1433C2FF0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1433C2FF0
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};

// 0x00000001433C2FF0
void sub_00000001433C2FF0(void* pArg1, Object_1433C2FF0* pArg2, Object_1433C2FF0_1* pArg3)
{
    pArg2->n0A = pArg3->n24;
}
