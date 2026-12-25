// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E68D0;
struct Object_1439E68D0_1;
struct Object_1439E68D0_1
{
    char _unk0x00[0x20];
};
struct Object_1439E68D0
{
    char _unk0x00[0x8];
    Object_1439E68D0_1* p08;                // 0x08
};

// 0x00000001439E68D0
void sub_00000001439E68D0(Object_1439E68D0* pArg1)
{
    ++pArg1->p08;
}
