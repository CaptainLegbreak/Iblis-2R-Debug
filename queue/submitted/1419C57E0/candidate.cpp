// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149A41250;   // 0x0000000149A41250
extern unsigned char g_000000014AF74B60;   // 0x000000014AF74B60
void UpdateDocument(void*);   // 0x00000001419C5820

// 0x00000001419C57E0
void sub_00000001419C57E0()
{
    if (g_000000014AF74B60 != 0)
        return;
    UpdateDocument(g_0000000149A41250);
    g_000000014AF74B60 = 1;
}
