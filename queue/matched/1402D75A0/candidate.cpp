// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF80420[];   // 0x000000014AF80420
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000141A5A430(void*);   // 0x0000000141A5A430

// 0x00000001402D75A0
void sub_00000001402D75A0()
{
    VectorConstructorIterator(g_000000014AF80420, 4, 128, (void(*)(void*))sub_0000000141A5A430);
}
