// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149E815F8;   // 0x0000000149E815F8
extern int g_0000000149E81600;   // 0x0000000149E81600
void sub_00000001404B91E0(int);   // 0x00000001404B91E0
void sub_00000001405FB3D0();   // 0x00000001405FB3D0

// 0x00000001405FBE30
void sub_00000001405FBE30()
{
    if (g_0000000149E81600 != 0)
        sub_00000001404B91E0(g_0000000149E815F8);
    else
        sub_00000001405FB3D0();
    g_0000000149E81600 = 0;
}
