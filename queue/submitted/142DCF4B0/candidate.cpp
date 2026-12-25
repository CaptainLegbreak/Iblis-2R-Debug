// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCF4B0;
struct Object_142DCF4B0_1;
struct Object_142DCF4B0_1
{
    char _unk0x00[0x10];
};
struct Object_142DCF4B0
{
    Object_142DCF4B0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000142DCFB30(void*);   // 0x0000000142DCFB30
void sub_0000000142E6D3D0(void*, void*);   // 0x0000000142E6D3D0

// 0x0000000142DCF4B0
void* sub_0000000142DCF4B0(Object_142DCF4B0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142E6D3D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142DCF4B0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140352CE0(pArg3);
    void* pLocal4 = *(void**)sub_0000000142DCFB30(pArg2);
    sub_000000014033A3B0(pLocal2, pLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
