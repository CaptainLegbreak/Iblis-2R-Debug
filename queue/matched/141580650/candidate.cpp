// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141580650;
struct Object_141580650
{
    void* _unk0x00[3];
};

extern char g_0000000145F97128[];   // 0x0000000145F97128
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001415818D0();   // 0x00000001415818D0

// 0x0000000141580650
bool D2SoundDSPSystemInit()
{
    Object_141580650 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F97128, 1);
    bool bLocal2 = sub_00000001415818D0();
    sub_000000014033AAB0(&tLocal1);
    return bLocal2;
}
