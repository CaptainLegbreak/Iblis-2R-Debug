// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D67798;   // 0x0000000149D67798
extern unsigned char g_0000000149D6779A;   // 0x0000000149D6779A
void sub_00000001404EA340();   // 0x00000001404EA340

// 0x00000001404EA3D0
void sub_00000001404EA3D0()
{
    if (!g_0000000149D6779A && g_0000000149D67798)
    {
        g_0000000149D6779A = 1;
        return;
    }
    sub_00000001404EA340();
    g_0000000149D6779A = 1;
}
