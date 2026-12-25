// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D57070;
struct Object_142D57070
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

extern int g_000000014B018C90;   // 0x000000014B018C90
extern int g_000000014B018C94;   // 0x000000014B018C94
extern int g_000000014B018CA0;   // 0x000000014B018CA0
extern int g_000000014B018CA4;   // 0x000000014B018CA4

// 0x0000000142D57070
void* sub_0000000142D57070()
{
    Object_142D57070 tLocal1;
    tLocal1.f00 = (float)(g_000000014B018C90 - g_000000014B018CA0) * 1e+01f;
    tLocal1.f04 = (float)(g_000000014B018C94 - g_000000014B018CA4) * 1e+01f;
    return (void*)*(long long*)&tLocal1;
}
