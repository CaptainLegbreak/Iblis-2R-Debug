// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149A86C90[];   // 0x0000000149A86C90
extern char g_0000000149A86C94[];   // 0x0000000149A86C94
extern char g_0000000149A86C98[];   // 0x0000000149A86C98
extern char g_0000000149A86C9C[];   // 0x0000000149A86C9C
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
float sub_00000001430B6590();   // 0x00000001430B6590
float sub_00000001430B6FD0();   // 0x00000001430B6FD0

// 0x00000001430B5E70
float sub_00000001430B5E70()
{
    if (sub_0000000142959C00((char const*)"Fluid", 0))
    {
        if (sub_00000001429596E0((void*)"Simulation", 0))
        {
            sub_0000000142952520((void*)"SimulationWaveChoppiness", g_0000000149A86C90, 0.0f, 2.0f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"SimulationWaveAmplitude", g_0000000149A86C94, 0.0f, 2e+01f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"SimulationWaveRadius", g_0000000149A86C98, 0.0f, 5.0f, (void*)"%.3f", 1.0f);
            sub_0000000142952520((void*)"SimulationWaveSpeed", g_0000000149A86C9C, 0.0f, 2.0f, (void*)"%.3f", 1.0f);
            sub_0000000142959A60();
        }
        sub_00000001430B6590();
        return sub_00000001430B6FD0();
    }
}
