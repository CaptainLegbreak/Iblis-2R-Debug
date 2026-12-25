// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DDF60;
struct Object_1403DDF60
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xA];
};

extern Object_1403DDF60 g_0000000145BDBA90[];   // 0x0000000145BDBA90

// 0x00000001403DDF60
int sub_00000001403DDF60(void* pArg1, int nArg2, int nArg3)
{
    return (&g_0000000145BDBA90[nArg2])->ac00[nArg3];
}
