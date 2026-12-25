// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063F6D0;
struct Object_14063F6D0_1;
struct Object_14063F6D0_1
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};
struct Object_14063F6D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_000000014063CF70(void*, void*, unsigned char);   // 0x000000014063CF70
void* sub_000000014063D590(void*, void*, void*);   // 0x000000014063D590

// 0x000000014063F6D0
void* sub_000000014063F6D0(Object_14063F6D0_1* pArg1, Object_14063F6D0* pArg2)
{
    Object_14063F6D0* pLocal1 = pArg2;
    void* pLocal2 = sub_000000014063D590(&pLocal1->n08, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_000000014063CF70(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
