// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EEA40;
struct Object_1409EEA40
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

extern Object_1409EEA40 g_0000000149E91320[];   // 0x0000000149E91320

// 0x00000001409EEA40
void sub_00000001409EEA40(int nArg1)
{
    if (nArg1 >= 18)
        return;
    ++g_0000000149E91320[nArg1].n0C;
}
