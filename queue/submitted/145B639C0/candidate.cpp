// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AA5AE80[];   // 0x000000014AA5AE80
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014141C7E0(void*);   // 0x000000014141C7E0

// 0x0000000145B639C0
void sub_0000000145B639C0()
{
    VectorDestructorIterator(g_000000014AA5AE80, 0xB3C8, 2, (void(*)(void*))sub_000000014141C7E0);
}
