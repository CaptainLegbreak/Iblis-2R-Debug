// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E8A050[];   // 0x0000000149E8A050
extern int g_0000000149E8AEF0;   // 0x0000000149E8AEF0
bool sub_000000014294F900(char const*, bool);   // 0x000000014294F900
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440

// 0x00000001406C5EF0
void sub_00000001406C5EF0()
{
    if (!sub_0000000142959C00((char const*)"Sound Log Filter", 0))
        return;
    sub_00000001439BA440(g_0000000149E8A050, 1);
    if (sub_000000014294F900((char const*)"Channel", g_0000000149E8AEF0 == 0 ? true : false))
        g_0000000149E8AEF0 = 0;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_000000014294F900((char const*)"Sound ID", g_0000000149E8AEF0 == 1 ? true : false))
        g_0000000149E8AEF0 = 1;
}
