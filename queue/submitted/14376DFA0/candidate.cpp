// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014376DFA0
void* sub_000000014376DFA0(void* s, void* p, void* n)
{
    return n ? memcpy(s, p, (long long)n << 2) : s;
}
