// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_14354F5F0;
struct Object_14354F5F0_1;
struct Object_1435507E0;
struct Object_1435507E0_1;
struct Object_14354F5F0_1
{
    char _unk0x00[0x18];
};
struct Object_14354F5F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
};
struct Object_1435507E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014354FD10(void*);   // 0x000000014354FD10
void sub_0000000143550660(void*);   // 0x0000000143550660
void sub_00000001435507E0(Object_1435507E0_1*, Object_1435507E0*);   // 0x00000001435507E0
int sub_0000000143550850(void*);   // 0x0000000143550850
void* sub_0000000143550A20(void*);   // 0x0000000143550A20
void* sub_0000000143550A40(void*);   // 0x0000000143550A40
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0
void sub_00000001437968A0(void*);   // 0x00000001437968A0

// 0x000000014354F5F0
void sub_000000014354F5F0(Object_14354F5F0* pArg1)
{
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n10));
    for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000143550850(&pArg1->n18); ++nLocal1)
    {
        Object_1435507E0* pLocal2 = (Object_1435507E0*)sub_000000014354FD10(&pArg1->n30);
        pLocal2->p00 = nullptr;
        pLocal2->p08 = nullptr;
        sub_00000001435507E0((Object_1435507E0_1*)(&pArg1->nD0), pLocal2);
    }
    sub_000000014378F730((D2PoolLock*)(&pArg1->n10));
    sub_00000001437968A0(&pArg1->n08);
    void* pLocal3 = &pArg1->n18;
    Object_14354F5F0_1* pLocal4 = (Object_14354F5F0_1*)sub_0000000143550A20(pLocal3);
    for (Object_14354F5F0_1* pLocal5 = (Object_14354F5F0_1*)sub_0000000143550A40(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14354F5F0_1* pLocal6 = pLocal4;
        sub_000000014378F8B0(pLocal6);
    }
    sub_0000000143550660(&pArg1->n18);
}
