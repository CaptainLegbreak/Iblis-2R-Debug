// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0B1B0;
struct Object_142F0B820;
struct Object_142F0BE70;
struct Object_142F0B1B0
{
    void* _unk0x00[6];
};
struct Object_142F0BE70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142F0B820
{
    char _unk0x00[0x28];
};

void* sub_0000000142F06480(void*, void*, void*);   // 0x0000000142F06480
void* sub_0000000142F06540(void*, void*, void*);   // 0x0000000142F06540
void* sub_0000000142F09E60(void*, void*);   // 0x0000000142F09E60
void* sub_0000000142F0B820(Object_142F0B820**, Object_142F0B820*, void*);   // 0x0000000142F0B820
void* sub_0000000142F0BE70(Object_142F0BE70*, void*);   // 0x0000000142F0BE70
void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C3F0(void*);   // 0x0000000142F0C3F0
void* sub_0000000142F0C430(void*);   // 0x0000000142F0C430
bool sub_0000000142F10F60(void*, void*, void*);   // 0x0000000142F10F60
void* sub_0000000142F13AB0(void*);   // 0x0000000142F13AB0
void* sub_0000000142F14240(void*);   // 0x0000000142F14240
void* sub_0000000142F146E0(void*);   // 0x0000000142F146E0

// 0x0000000142F0B1B0
void* sub_0000000142F0B1B0(Object_142F0BE70* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142F0B820* pLocal1 = (Object_142F0B820*)sub_0000000142F13AB0(&pArg1->n00);
    Object_142F0B820* pLocal2 = (Object_142F0B820*)sub_0000000142F14240(&pArg1->n00);
    void* pLocal3 = sub_0000000142F0C3F0(pArg4);
    void* pLocal4 = sub_0000000142F0C390(pArg3);
    Object_142F0B1B0 tLocal5;
    sub_0000000142F06540(&tLocal5, pLocal4, pLocal3);
    Object_142F0B820* pLocal6 = (Object_142F0B820*)sub_0000000142F09E60(pArg1, sub_0000000142F146E0(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142F0BE70* pLocal8 = pArg1;
        sub_0000000142F0BE70(pLocal8, sub_0000000142F0C430(&tLocal5));
        pLocal6 = &((Object_142F0B820*)sub_0000000142F13AB0(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142F06480(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142F10F60(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142F06480(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_142F0BE70* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142F0C430(&tLocal5);
    Object_142F0B820* pLocal14 = pLocal6;
    pLocal6 = (Object_142F0B820*)sub_0000000142F0B820((Object_142F0B820**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142F06480(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
