// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D56B70;   // 0x0000000149D56B70
extern unsigned char g_0000000149D56B78;   // 0x0000000149D56B78
int sub_0000000140601990(void*, unsigned char);   // 0x0000000140601990
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070

// 0x00000001404866F0
void sub_00000001404866F0(unsigned char nArg1)
{
    if (!nArg1 && g_0000000149D56B70 && sub_0000000140601990(g_0000000149D56B70, 0))
    {
        sub_0000000140602070(g_0000000149D56B70, 0, 0, 25);
        g_0000000149D56B70 = nullptr;
    }
    g_0000000149D56B78 = nArg1;
}
