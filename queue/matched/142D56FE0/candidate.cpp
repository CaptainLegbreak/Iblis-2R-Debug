// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D56FE0;
struct Object_142D56FE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

extern int g_000000014B018C90;   // 0x000000014B018C90
extern int g_000000014B018C94;   // 0x000000014B018C94

// 0x0000000142D56FE0
void* sub_0000000142D56FE0()
{
    Object_142D56FE0 tLocal1;
    tLocal1.f00 = (float)g_000000014B018C90 * 1e+01f;
    tLocal1.f04 = (float)g_000000014B018C94 * 1e+01f;
    return (void*)*(long long*)&tLocal1;
}
