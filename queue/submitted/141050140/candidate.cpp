// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141050140;
struct Object_141050140_1;
struct Object_141050140_1
{
    char _unk0x00[0x8];
};
struct Object_141050140
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_00000001406815E0(void*, void*, void*);   // 0x00000001406815E0
void* sub_0000000140681840(void*);   // 0x0000000140681840
void sub_000000014068A6A0(void*, void*, void*);   // 0x000000014068A6A0
void* sub_0000000141070130(void*, void*);   // 0x0000000141070130
void sub_0000000141070BA0(void*, void*, void*, void*);   // 0x0000000141070BA0
void* sub_00000001410735D0(void*, void*, void*, unsigned char);   // 0x00000001410735D0
void* sub_0000000141073E10(void*, void*, void*, void*);   // 0x0000000141073E10
void sub_0000000141074020();   // 0x0000000141074020
void* sub_0000000141076FD0(void*, void*);   // 0x0000000141076FD0
void* sub_000000014107B420(void*);   // 0x000000014107B420

// 0x0000000141050140
void sub_0000000141050140(Object_141050140* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_000000014107B420(pArg1))
        sub_0000000141074020();
    Object_141050140* pLocal1 = pArg1;
    Object_141050140_1** pLocal2 = (Object_141050140_1**)(&pLocal1->n08);
    Object_141050140_1** pLocal3 = (Object_141050140_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000141070130(pArg1, (void*)nArg2);
    void* pLocal6 = sub_0000000140681840(pArg1);
    void** pLocal7 = (void**)sub_0000000141076FD0(pLocal6, pLocal5);
    void* pLocal8 = &pLocal7[nLocal4];
    void* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = sub_00000001410735D0(pArg1, pLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000141073E10(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_00000001406815E0(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_0000000140681840(pArg1);
        sub_000000014068A6A0(pLocal10, pLocal7, pLocal5);
    }
    sub_0000000141070BA0(pArg1, pLocal7, (void*)nArg2, pLocal5);
}
