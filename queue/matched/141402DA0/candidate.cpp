// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141402DA0;
struct Object_141402DA0_1;
struct Object_141402DA0_2;
struct Object_141402DA0_2
{
    void* _unk0x00[5];
};
struct Object_141402DA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141402DA0
{
    char _unk0x00[0x28];
};

void* sub_0000000141265550(void*);   // 0x0000000141265550
void* sub_000000014137CE70(void*, void*);   // 0x000000014137CE70
void* sub_00000001413D2300(void*);   // 0x00000001413D2300
void sub_00000001413F0450(void*);   // 0x00000001413F0450

// 0x0000000141402DA0
void sub_0000000141402DA0(Object_141402DA0_1* pArg1, void* pArg2)
{
    Object_141402DA0 tLocal1;
    tLocal1 = *(Object_141402DA0*)sub_0000000141265550(sub_00000001413D2300(&pArg1->n48));
    Object_141402DA0_2 tLocal2;
    tLocal2 = *(Object_141402DA0_2*)sub_0000000141265550(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_141402DA0_2*)sub_000000014137CE70(pLocal3, pArg2) = tLocal2;
    sub_00000001413F0450(&pArg1->n48);
}
