// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371DD30;
struct Object_14371DD30_1;
struct Object_14371DD30_1
{
    Object_14371DD30* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_14371DD30
{
    char _unk0x00[0x400];
};

void sub_000000014160CE70(void*, void*, unsigned char);   // 0x000000014160CE70
void* sub_000000014371D4B0(void*, void*, void*);   // 0x000000014371D4B0

// 0x000000014371DD30
void* sub_000000014371DD30(Object_14371DD30_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_14371DD30* pLocal3 = (Object_14371DD30*)sub_000000014371D4B0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014160CE70(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
