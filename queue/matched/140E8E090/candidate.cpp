// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E8E090;
struct UNIT;
struct Object_140E8E090
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};

void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E8E090
void sub_0000000140E8E090(Object_140E8E090*** pArg1)
{
    SUNIT_AttachSound((**pArg1)->p10, 20, (**pArg1)->p10);
}
