// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A3DC0;
struct Object_1429A3DC0
{
    char _unk0x00[0x64];
    float f64;                              // 0x64
    char _unk0x68[0x4];
    float f6C;                              // 0x6C
};

// 0x00000001429A3DC0
void sub_00000001429A3DC0(Object_1429A3DC0* pArg1, float fArg2)
{
    pArg1->f64 = fArg2;
    pArg1->f6C = 0.0f;
}
