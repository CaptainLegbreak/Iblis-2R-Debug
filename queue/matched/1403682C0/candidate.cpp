// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403682C0;
struct Object_1403682C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

extern unsigned char g_0000000149D2C143;   // 0x0000000149D2C143
extern int g_0000000149D2C1BC;   // 0x0000000149D2C1BC
extern int g_0000000149D2C1C0;   // 0x0000000149D2C1C0
extern int g_0000000149D2C1C4;   // 0x0000000149D2C1C4
bool sub_0000000140336790();   // 0x0000000140336790

// 0x00000001403682C0
unsigned short sub_00000001403682C0()
{
    Object_1403682C0 tLocal1 = {};
    if (g_0000000149D2C1BC != 0)
        tLocal1.n01 = 1;
    if (g_0000000149D2C1C0 != 0 && (sub_0000000140336790() || !g_0000000149D2C143))
        tLocal1.n01 = 1;
    if (g_0000000149D2C1C4 != 0)
        tLocal1.n00 = 1;
    return *(unsigned short*)&tLocal1;
}
