// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337FCE0;
struct Object_143398A20;
struct Object_143398A20_1;
struct Object_143398A20
{
    void* _unk0x00[2];
};
struct Object_143398A20_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x2F];
    unsigned char n120;                 // 0x120
};

void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
namespace pmD3DX12Residency { namespace Internal { namespace LRUCache {
void Remove(void*, void*);   // 0x00000001433A37A0
// iblis: differs the types here are placeholders, and the code is the same
} } }

// 0x0000000143398A20
void sub_0000000143398A20(Object_143398A20_1* pArg1, void* pArg2)
{
    Object_143398A20 tLocal1;
    sub_000000014337DC80(&tLocal1, &pArg1->n120);
    pmD3DX12Residency::Internal::LRUCache::Remove(&pArg1->nF0, pArg2);
    sub_000000014337FCE0((Object_14337FCE0**)(&tLocal1));
}
