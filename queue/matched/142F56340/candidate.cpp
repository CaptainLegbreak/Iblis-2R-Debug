// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F373D0_1;
struct Object_142F56340;
struct Object_142F56340
{
    char _unk0x00[0x8];
};
struct Object_142F373D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_000000014055BF90(void*);   // 0x000000014055BF90
void* sub_0000000142F2C560(void*, void*, void*);   // 0x0000000142F2C560
void* sub_0000000142F373D0(Object_142F373D0_1*, void*);   // 0x0000000142F373D0
void* sub_0000000142F39B10(void*, void*);   // 0x0000000142F39B10
bool sub_0000000142F47780(void*, void*, void*);   // 0x0000000142F47780
void* sub_0000000142F519D0(void*);   // 0x0000000142F519D0
void* sub_0000000142F55DA0(void*);   // 0x0000000142F55DA0
void* sub_0000000142F56190(void*);   // 0x0000000142F56190
void* sub_0000000142F561A0(void*, void*, void*);   // 0x0000000142F561A0

// 0x0000000142F56340
void* sub_0000000142F56340(Object_142F373D0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_142F56340* pLocal1 = (Object_142F56340*)sub_0000000142F519D0(&pArg1->n00);
    Object_142F56340* pLocal2 = (Object_142F56340*)sub_0000000142F55DA0(&pArg1->n00);
    Object_142F56340* pLocal3 = (Object_142F56340*)sub_0000000142F373D0(pArg1, sub_0000000142F56190(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_142F373D0_1* pLocal5 = pArg1;
        sub_0000000142F39B10(pLocal5, sub_000000014055BF90(pArg3));
        pLocal3 = (Object_142F56340*)(&((void**)sub_0000000142F519D0(&pArg1->n00))[nLocal4]);
        unsigned char nLocal6 = 1;
        sub_0000000142F2C560(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_0000000142F47780(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_0000000142F2C560(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_142F373D0_1* pLocal9 = pArg1;
    void* pLocal10 = sub_000000014055BF90(pArg3);
    Object_142F56340* pLocal11 = pLocal3;
    pLocal3 = (Object_142F56340*)sub_0000000142F561A0(pLocal9, pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_0000000142F2C560(pArg2, &pLocal3, &nLocal12);
    return pArg2;
}
