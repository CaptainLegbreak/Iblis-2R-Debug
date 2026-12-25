// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7720_1;
struct Object_1410E9210;
struct Object_14112A520;
struct Object_1410D7720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14112A520
{
    char _unk0x00[0xC];
};

void* sub_00000001410F1190(void*);   // 0x00000001410F1190
void* sub_00000001410BA450(void*, void*, void*);   // 0x00000001410BA450
void* sub_00000001410D7720(Object_1410D7720_1*, void*);   // 0x00000001410D7720
void* sub_00000001410E9210(Object_1410E9210*, void*);   // 0x00000001410E9210
bool sub_00000001411177C0(void*, void*, void*);   // 0x00000001411177C0
void* sub_0000000141124760(void*);   // 0x0000000141124760
void* sub_0000000141128230(void*);   // 0x0000000141128230
void* sub_000000014112A460(void*);   // 0x000000014112A460
void* sub_000000014112A520(Object_14112A520**, Object_14112A520*, void*);   // 0x000000014112A520

// 0x000000014112A8B0
void* sub_000000014112A8B0(Object_1410D7720_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14112A520* pLocal1 = (Object_14112A520*)sub_0000000141124760(&pArg1->n00);
    Object_14112A520* pLocal2 = (Object_14112A520*)sub_0000000141128230(&pArg1->n00);
    Object_14112A520* pLocal3 = (Object_14112A520*)sub_00000001410D7720(pArg1, sub_000000014112A460(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_1410D7720_1* pLocal5 = pArg1;
        sub_00000001410E9210((Object_1410E9210*)pLocal5, sub_00000001410F1190(pArg3));
        pLocal3 = &((Object_14112A520*)sub_0000000141124760(&pArg1->n00))[nLocal4];
        unsigned char nLocal6 = 1;
        sub_00000001410BA450(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_00000001411177C0(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_00000001410BA450(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_1410D7720_1* pLocal9 = pArg1;
    void* pLocal10 = sub_00000001410F1190(pArg3);
    Object_14112A520* pLocal11 = pLocal3;
    pLocal3 = (Object_14112A520*)sub_000000014112A520((Object_14112A520**)pLocal9, pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_00000001410BA450(pArg2, &pLocal3, &nLocal12);
    return pArg2;
}
