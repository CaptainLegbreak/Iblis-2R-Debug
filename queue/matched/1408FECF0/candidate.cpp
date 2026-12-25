// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FECF0;
struct Object_1408FECF0_1;
struct Object_1408FECF0_1
{
    char _unk0x00[0x28];
};
struct Object_1408FECF0
{
    Object_1408FECF0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void Reserve(void*, void*);   // 0x00000001403365D0
void* sub_0000000140338E20(void*);   // 0x0000000140338E20

// 0x00000001408FECF0
void* sub_00000001408FECF0(Object_1408FECF0* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        Reserve(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1408FECF0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = *(void**)sub_0000000140338E20(pArg2);
    sub_00000001403353E0(pLocal2, (void const*)pLocal5, (unsigned long long)pLocal4);
    ++pArg1->n08;
    return pLocal1;
}
