// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14350A9B0;
struct Object_14350AAC0;

void sub_000000014350A9B0(Object_14350A9B0**, unsigned int, int);   // 0x000000014350A9B0
void sub_000000014350AAC0(Object_14350AAC0*, long long, int);   // 0x000000014350AAC0
void sub_000000014350AC80(void*, void*, void*);   // 0x000000014350AC80

// 0x000000014350A950
void sub_000000014350A950(long long nArg1, int nArg2, void* pArg3, unsigned int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1;
    sub_000000014350A9B0((Object_14350A9B0**)(&pLocal1), nArg4, nArg6);
    sub_000000014350AAC0((Object_14350AAC0*)pLocal1, nArg1, nArg2);
    sub_000000014350AC80(pLocal1, pArg3, pArg5);
}
