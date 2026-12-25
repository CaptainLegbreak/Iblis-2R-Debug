// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B026BF0[];   // 0x000000014B026BF0
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_000000014302D500(void*);   // 0x000000014302D500

// 0x0000000145B6ACB0
void sub_0000000145B6ACB0()
{
    VectorDestructorIterator(g_000000014B026BF0, 8, 9, (void(*)(void*))sub_000000014302D500);
}
