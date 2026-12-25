// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365E610;
struct Object_14365E610_1;
struct Object_14365E610_2;
struct Object_14365E610_2
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_14365E610_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14365E610
{
    char _unk0x00[0x128];
    Object_14365E610_1* p128;               // 0x128
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
};

void sub_000000014365E760(void*);   // 0x000000014365E760
void sub_000000014365EE80(void*);   // 0x000000014365EE80

// 0x000000014365E610
void sub_000000014365E610(Object_14365E610* pArg1, Object_14365E610_2* pArg2, unsigned char nArg3)
{
    if (pArg1->n130 + 1 >= pArg1->n134)
        sub_000000014365EE80(pArg1);
    int nLocal1 = 0xC0000000;
    int nLocal2 = nArg3 ? 1 : 0xC0000000;
    Object_14365E610_1* pLocal3 = &pArg1->p128[(unsigned long long)pArg1->n130];
    ++pArg1->n130;
    Object_14365E610_1* pLocal4 = pLocal3;
    pLocal4->n00 = pArg2->n00;
    pLocal4->n08 = nLocal2;
    Object_14365E610_1* pLocal5 = &pArg1->p128[(unsigned long long)pArg1->n130];
    ++pArg1->n130;
    pLocal4 = pLocal5;
    pLocal4->n00 = (unsigned long long)pArg2->n08 + pArg2->n00;
    pLocal4->n08 = -nLocal2;
    if (!nArg3)
        sub_000000014365E760(pArg1);
}
