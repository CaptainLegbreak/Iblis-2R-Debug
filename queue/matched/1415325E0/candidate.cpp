// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415325E0;
struct Object_1415325E0_1;
struct Object_1415325E0_1
{
    char _unk0x00[0x30];
};
struct Object_1415325E0
{
    char _unk0x00[0x60];
    Object_1415325E0_1 t60;                 // 0x60
};

// 0x00000001415325E0
void sub_00000001415325E0(Object_1415325E0* pArg1, Object_1415325E0_1* pArg2)
{
    pArg1->t60 = *pArg2;
}
