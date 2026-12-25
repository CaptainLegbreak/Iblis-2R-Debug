// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F16180;
struct Object_1430920F0;
struct Object_142F16180
{
    char _unk0x00[0x138B48];
    unsigned char n138B48;                  // 0x138B48
};

void sub_00000001430920F0(Object_1430920F0*);   // 0x00000001430920F0

// 0x0000000142F16180
void sub_0000000142F16180(Object_142F16180* pArg1)
{
    sub_00000001430920F0((Object_1430920F0*)(&pArg1->n138B48));
}
