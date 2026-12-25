// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C52660;
struct Object_143C52660_1;
struct Object_143C52660_1
{
    char _unk0x00[0x10];
};
struct Object_143C52660
{
    Object_143C52660_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143C52550(void*, void*, void*, void*);   // 0x0000000143C52550
void sub_0000000143C52C10(void*, void*);   // 0x0000000143C52C10

// 0x0000000143C52660
void* sub_0000000143C52660(Object_143C52660* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143C52C10(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143C52660_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = sub_0000000140472AD0(pArg4);
    void* pLocal4 = sub_0000000140472AD0(pArg3);
    void* pLocal5 = sub_0000000140600B90(pArg2);
    sub_0000000143C52550(pLocal2, pLocal5, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
