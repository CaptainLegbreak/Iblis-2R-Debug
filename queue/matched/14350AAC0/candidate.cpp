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
void sub_000000014350AAC0(Object_14350AAC0* token, long long data, int size)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SSignature.cpp"
    D2_ASSERT(token);
    int sizeMinusMagicBuffer = size - token->n0C;
    if (sizeMinusMagicBuffer >= 0)
    {
        if (token->n08 > 0)
            ((Sha1*)(&token->n18))->Append((void*)token->n10, (void*)(unsigned long long)token->n08);
        if (sizeMinusMagicBuffer > 0)
            ((Sha1*)(&token->n18))->Append((void*)data, (void*)(long long)sizeMinusMagicBuffer);
        memcpy((void*)token->n10, (const void*)(data + (long long)sizeMinusMagicBuffer), token->n0C);
        token->n08 = token->n0C;
        return;
    }
    int totalDataAvailable = size + token->n08;
    int overflowDataAmount = totalDataAvailable - token->n0C;
    if (overflowDataAmount > 0)
    {
        ((Sha1*)(&token->n18))->Append((void*)token->n10, (void*)(long long)overflowDataAmount);
        token->n08 -= overflowDataAmount;
        memcpy((void*)token->n10, (const void*)((long long)overflowDataAmount + token->n10), token->n08);
    }
    memcpy((void*)((unsigned long long)token->n08 + token->n10), (const void*)data, (unsigned long long)(unsigned int)size);
    token->n08 += size;
}
