// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141733770_1;
struct Object_14174F660;
struct Object_14174F780;
struct Object_14174F780
{
    void* _unk0x00[2];
};
struct Object_141733770_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14174F660
{
    char _unk0x00[0x10];
};

void* sub_000000014170AE80(void*, void*, void*);   // 0x000000014170AE80
void* sub_0000000141733770(Object_141733770_1*, void*);   // 0x0000000141733770
void* sub_000000014174F660(Object_14174F660**, Object_14174F660*, void*);   // 0x000000014174F660
void* sub_0000000141750970(void*, void*);   // 0x0000000141750970
void* sub_0000000141757610(void*);   // 0x0000000141757610
void* sub_000000014176B4B0(void*);   // 0x000000014176B4B0
bool sub_0000000141786B70(void*, void*, void*);   // 0x0000000141786B70
void* sub_0000000141791A20(void*);   // 0x0000000141791A20
void* sub_0000000141794640(void*);   // 0x0000000141794640
void* sub_0000000141796630(void*);   // 0x0000000141796630

// 0x000000014174F780
void* sub_000000014174F780(Object_141733770_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14174F660* pLocal1 = (Object_14174F660*)sub_0000000141791A20(&pArg1->n00);
    Object_14174F660* pLocal2 = (Object_14174F660*)sub_0000000141794640(&pArg1->n00);
    Object_14174F780 tLocal3;
    tLocal3 = *(Object_14174F780*)sub_0000000141757610(pArg3);
    Object_14174F660* pLocal4 = (Object_14174F660*)sub_0000000141733770(pArg1, sub_0000000141796630(&tLocal3));
    long long nLocal5 = pLocal4 - pLocal1;
    if (pLocal4 == pLocal2)
    {
        Object_141733770_1* pLocal6 = pArg1;
        sub_0000000141750970(pLocal6, sub_000000014176B4B0(&tLocal3));
        pLocal4 = &((Object_14174F660*)sub_0000000141791A20(&pArg1->n00))[nLocal5];
        unsigned char nLocal7 = 1;
        sub_000000014170AE80(pArg2, &pLocal4, &nLocal7);
        return pArg2;
    }
    void* pLocal8 = &pArg1->n18;
    if (!sub_0000000141786B70(pLocal8, &tLocal3, pLocal4))
    {
        unsigned char nLocal9 = 0;
        sub_000000014170AE80(pArg2, &pLocal4, &nLocal9);
        return pArg2;
    }
    Object_141733770_1* pLocal10 = pArg1;
    void* pLocal11 = sub_000000014176B4B0(&tLocal3);
    Object_14174F660* pLocal12 = pLocal4;
    pLocal4 = (Object_14174F660*)sub_000000014174F660((Object_14174F660**)pLocal10, pLocal12, pLocal11);
    unsigned char nLocal13 = 1;
    sub_000000014170AE80(pArg2, &pLocal4, &nLocal13);
    return pArg2;
}
