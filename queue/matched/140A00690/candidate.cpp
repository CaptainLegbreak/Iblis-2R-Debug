// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A00690;
struct Object_140A00690
{
    char _unk0x00[0x14];
};

extern Object_140A00690 g_0000000145CD3500[];   // 0x0000000145CD3500
extern Object_140A00690 g_0000000145CD3640[];   // 0x0000000145CD3640

// 0x0000000140A00690
void* sub_0000000140A00690(int nArg1, int nArg2)
{
    return nArg1 < 410 ? &g_0000000145CD3500[nArg2] : &g_0000000145CD3640[nArg2];
}
