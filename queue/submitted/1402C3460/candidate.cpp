// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001419E4690_Variable;

extern int g_00000001499F5670;   // 0x00000001499F5670
extern int g_000000014A8ECFE0;   // 0x000000014A8ECFE0
extern sub_00000001419E4690_Variable* g_000000014A8ED148;   // 0x000000014A8ED148
sub_00000001419E4690_Variable* sub_00000001419E4690(char const*, int, int, char const*, float, float);   // 0x00000001419E4690

// 0x00000001402C3460
void sub_00000001402C3460()
{
    g_000000014A8ED148 = sub_00000001419E4690((char const*)"r_frame_limit", 0, 1, (char const*)"Maximum frame rate", (float)g_000000014A8ECFE0, (float)g_00000001499F5670);
}
