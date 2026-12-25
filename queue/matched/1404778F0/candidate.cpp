// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404778F0;
struct Object_1404778F0_1;
struct Object_1404778F0_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_1404778F0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145BEFDFB[];   // 0x0000000145BEFDFB
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140470330(void*, void*, void*, void*);   // 0x0000000140470330
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
bool sub_000000014047B820(void*);   // 0x000000014047B820
void* sub_000000014047C2A0(void*, void*, void*);   // 0x000000014047C2A0
void* sub_000000014047C660(void*, void*);   // 0x000000014047C660
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370

// 0x00000001404778F0
void* sub_00000001404778F0(Object_1404778F0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404705D0(&nLocal3, sub_000000014047A410(pArg1, &nLocal2));
    sub_000000014047CD70(pArg1);
    Object_1404778F0_1** pLocal4 = (Object_1404778F0_1**)sub_000000014047C660(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1404778F0_1** pLocal5 = (Object_1404778F0_1**)sub_000000014047C2A0(pArg1, pLocal4, pArg2);
    Object_1404778F0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1404778F0_1*)sub_000000014047D370(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)88, pLocal6);
        sub_0000000140470330(pLocal7, *pLocal4, g_0000000145BEFDFB, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014047B820(pArg1);
    }
    return &pLocal6->nC0;
}
