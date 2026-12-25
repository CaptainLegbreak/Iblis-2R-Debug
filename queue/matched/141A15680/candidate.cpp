// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15680;
struct Object_141A15680_1;
struct Object_141A15680_1
{
    char _unk0x00[0x38];
};
struct Object_141A15680
{
    Object_141A15680_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void sub_000000014090ACB0(void*, void*);   // 0x000000014090ACB0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0

// 0x0000000141A15680
void* sub_0000000141A15680(Object_141A15680* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014090ACB0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_141A15680_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)56, pLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_00000001403D3C30(pLocal2, pLocal5, pLocal4);
    ++pArg1->n08;
    return pLocal1;
}
