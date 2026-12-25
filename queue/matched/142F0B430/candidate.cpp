// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0B430;
struct Object_142F0B430_1;
struct Object_142F0B430_2;
struct Object_142F0B430_2
{
    void* _unk0x00[6];
};
struct Object_142F0B430_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142F0B430
{
    char _unk0x00[0x28];
};

void sub_0000000142C9CE00(void*);   // 0x0000000142C9CE00
void* sub_0000000142F064E0(void*, void*, void*);   // 0x0000000142F064E0
void* sub_0000000142F065B0(void*, void*, void*);   // 0x0000000142F065B0
void* sub_0000000142F09F80(void*, void*);   // 0x0000000142F09F80
void* sub_0000000142F0B940(void*, void*, void*);   // 0x0000000142F0B940
void* sub_0000000142F0BF60(void*, void*);   // 0x0000000142F0BF60
void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C400(void*);   // 0x0000000142F0C400
void* sub_0000000142F0C440(void*);   // 0x0000000142F0C440
bool sub_0000000142F10FD0(void*, void*, void*);   // 0x0000000142F10FD0
void* sub_0000000142F13AD0(void*);   // 0x0000000142F13AD0
void* sub_0000000142F14260(void*);   // 0x0000000142F14260
void* sub_0000000142F146F0(void*);   // 0x0000000142F146F0

// 0x0000000142F0B430
void* sub_0000000142F0B430(Object_142F0B430_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142F0B430* pLocal1 = (Object_142F0B430*)sub_0000000142F13AD0(&pArg1->n00);
    Object_142F0B430* pLocal2 = (Object_142F0B430*)sub_0000000142F14260(&pArg1->n00);
    void* pLocal3 = sub_0000000142F0C400(pArg4);
    void* pLocal4 = sub_0000000142F0C390(pArg3);
    Object_142F0B430_2 tLocal5;
    sub_0000000142F065B0(&tLocal5, pLocal4, pLocal3);
    Object_142F0B430* pLocal6 = (Object_142F0B430*)sub_0000000142F09F80(pArg1, sub_0000000142F146F0(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142F0B430_1* pLocal8 = pArg1;
        sub_0000000142F0BF60(pLocal8, sub_0000000142F0C440(&tLocal5));
        pLocal6 = &((Object_142F0B430*)sub_0000000142F13AD0(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142F064E0(pArg2, &pLocal6, &nLocal9);
        sub_0000000142C9CE00(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142F10FD0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142F064E0(pArg2, &pLocal6, &nLocal11);
        sub_0000000142C9CE00(&tLocal5);
        return pArg2;
    }
    Object_142F0B430_1* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142F0C440(&tLocal5);
    Object_142F0B430* pLocal14 = pLocal6;
    pLocal6 = (Object_142F0B430*)sub_0000000142F0B940(pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142F064E0(pArg2, &pLocal6, &nLocal15);
    sub_0000000142C9CE00(&tLocal5);
    return pArg2;
}
