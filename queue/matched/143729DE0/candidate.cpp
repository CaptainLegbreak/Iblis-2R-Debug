// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143729DE0;
struct Object_143729DE0
{
    char _unk0x00[0xA];
    unsigned short n0A;                     // 0x0A
};

extern unsigned char g_0000000148269C80[];   // 0x0000000148269C80

// 0x0000000143729DE0
unsigned char sub_0000000143729DE0(Object_143729DE0* pArg1, unsigned char* pArg2)
{
    pArg2[0] = g_0000000148269C80[pArg1->n0A >> 12 & 0xF];
    pArg2[1] = g_0000000148269C80[pArg1->n0A >> 8 & 0xF];
    pArg2[2] = g_0000000148269C80[pArg1->n0A >> 4 & 0xF];
    pArg2[3] = g_0000000148269C80[pArg1->n0A >> 0 & 0xF];
    return 1;
}
