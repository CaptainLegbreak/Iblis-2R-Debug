// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AFB738C[];   // 0x000000014AFB738C
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_00000001428AED90(void*);   // 0x00000001428AED90

// 0x00000001402E8960
void sub_00000001402E8960()
{
    VectorConstructorIterator(g_000000014AFB738C, 4, 1, (void(*)(void*))sub_00000001428AED90);
}
