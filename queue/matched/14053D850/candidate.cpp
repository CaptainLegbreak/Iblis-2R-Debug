// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149DC75C0;   // 0x0000000149DC75C0
void GFXProcessGameGfxLists(int);   // 0x000000014053BB40

// 0x000000014053D850
void sub_000000014053D850(unsigned char nArg1)
{
    g_0000000149DC75C0 = 1;
    GFXProcessGameGfxLists(0);
    GFXProcessGameGfxLists(1);
    g_0000000149DC75C0 = 0;
}
