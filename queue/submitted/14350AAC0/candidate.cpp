// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_14350AAC0;
struct Sha1;
struct Object_14350AAC0
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};
struct Sha1
{
    void Append(void*, void*);   // 0x00000001435298E0
};

// 0x000000014350AAC0
void sub_000000014350AAC0(Object_14350AAC0* token, long long nArg2, int nArg3)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SSignature.cpp"
    D2_ASSERT(token);
    int nLocal1 = nArg3 - token->n0C;
    if (nLocal1 >= 0)
    {
        if (token->n08 > 0)
            ((Sha1*)(&token->n18))->Append((void*)token->n10, (void*)(unsigned long long)token->n08);
        if (nLocal1 > 0)
            ((Sha1*)(&token->n18))->Append((void*)nArg2, (void*)(long long)nLocal1);
        memcpy((void*)token->n10, (const void*)(nArg2 + (long long)nLocal1), token->n0C);
        token->n08 = token->n0C;
        return;
    }
    int nLocal2 = nArg3 + token->n08;
    int nLocal3 = nLocal2 - token->n0C;
    if (nLocal3 > 0)
    {
        ((Sha1*)(&token->n18))->Append((void*)token->n10, (void*)(long long)nLocal3);
        token->n08 -= nLocal3;
        memcpy((void*)token->n10, (const void*)((long long)nLocal3 + token->n10), token->n08);
    }
    memcpy((void*)((unsigned long long)token->n08 + token->n10), (const void*)nArg2, (unsigned long long)(unsigned int)nArg3);
    token->n08 += nArg3;
}
