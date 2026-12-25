// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AD660;
struct Object_1406AD660_1;
struct Object_1406AD660_1
{
    char _unk0x00[0x10];
};
struct Object_1406AD660
{
    Object_1406AD660_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void* sub_00000001406AE9C0(void*, int, int, int, unsigned char, unsigned char);   // 0x00000001406AE9C0
void sub_00000001406B3200(void*, void*);   // 0x00000001406B3200

// 0x00000001406AD660
void* sub_00000001406AD660(Object_1406AD660* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406B3200(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406AD660_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_00000001404D39D0(pArg6);
    unsigned char nLocal4 = *(unsigned char*)sub_00000001404D39D0(pArg5);
    int nLocal5 = *(int*)sub_000000014055BC00(pArg4);
    int nLocal6 = *(int*)sub_000000014055BC00(pArg3);
    int nLocal7 = *(int*)sub_000000014055BC00(pArg2);
    sub_00000001406AE9C0(pLocal2, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
