// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B36FD0;
struct Object_142B36FD0_1;
struct Object_142B36FD0_1
{
    char _unk0x00[0xC0];
};
struct Object_142B36FD0
{
    Object_142B36FD0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000142B379E0(void*);   // 0x0000000142B379E0
void* sub_0000000142B3D660(void*, void*, int, unsigned char);   // 0x0000000142B3D660
void sub_0000000142B5B560(void*, void*);   // 0x0000000142B5B560

// 0x0000000142B36FD0
void* sub_0000000142B36FD0(Object_142B36FD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142B5B560(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_142B36FD0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)192, pLocal1);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000142B379E0(pArg4);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg3);
    void* pLocal5 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_0000000142B3D660(pLocal2, pLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
