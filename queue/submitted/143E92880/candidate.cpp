// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
void sub_0000000143E94B30(void*);   // 0x0000000143E94B30
void SpriteCachePurge(void*, int);   // 0x0000000143E98EE0

// 0x0000000143E92880
void sub_0000000143E92880()
{
    sub_0000000143E94B30(g_000000014B7AF1F0);
    SpriteCachePurge(g_000000014B7AF1F0, 0);
}
