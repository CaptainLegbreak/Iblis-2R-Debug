// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AFB74C0[];   // 0x000000014AFB74C0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001414BEE90(void*);   // 0x00000001414BEE90

// 0x00000001402E8900
void sub_00000001402E8900()
{
    VectorConstructorIterator(g_000000014AFB74C0, 4, 16, (void(*)(void*))sub_00000001414BEE90);
}
