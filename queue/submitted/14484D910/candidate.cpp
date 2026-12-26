// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14484D910;
struct Object_14484D910
{
    unsigned long long n00;             // 0x00
};

void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10

// 0x000000014484D910
void sub_000000014484D910(Object_14484D910* pArg1, void* pArg2)
{
    int nLocal1;
    pArg1->n00 ^= (long long)((long long)sub_000000014040EF10(&nLocal1, (void**)pArg2) + 0x9E3779B9LL) + (pArg1->n00 << 6) + (pArg1->n00 >> 2);
}
