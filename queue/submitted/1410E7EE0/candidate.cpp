// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E7EE0;
struct Object_1410E8620;
struct Object_1410E9300;
struct Object_1410E7EE0
{
    char _unk0x00[0x40];
};
struct Object_1410E9300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1410E8620
{
    char _unk0x00[0x40];
};

void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void sub_00000001410933E0(void*);   // 0x00000001410933E0
void* sub_00000001410BA4B0(void*, void*, void*);   // 0x00000001410BA4B0
void* sub_00000001410BC8C0(void*, void*, void*);   // 0x00000001410BC8C0
void* sub_00000001410D7A80(void*, void*);   // 0x00000001410D7A80
void* sub_00000001410E8620(Object_1410E8620**, Object_1410E8620*, void*);   // 0x00000001410E8620
void* sub_00000001410E9300(Object_1410E9300*, void*);   // 0x00000001410E9300
void* sub_00000001410EB450(void*);   // 0x00000001410EB450
void* sub_00000001410F11C0(void*);   // 0x00000001410F11C0
bool sub_0000000141117830(void*, void*, void*);   // 0x0000000141117830
void* sub_0000000141124800(void*);   // 0x0000000141124800
void* sub_00000001411282F0(void*);   // 0x00000001411282F0
void* sub_000000014112A480(void*);   // 0x000000014112A480

// 0x00000001410E7EE0
void* sub_00000001410E7EE0(Object_1410E9300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1410E8620* pLocal1 = (Object_1410E8620*)sub_0000000141124800(&pArg1->n00);
    Object_1410E8620* pLocal2 = (Object_1410E8620*)sub_00000001411282F0(&pArg1->n00);
    void* pLocal3 = sub_00000001410EB450(pArg4);
    void* pLocal4 = sub_000000014074B3C0(pArg3);
    Object_1410E7EE0 tLocal5;
    sub_00000001410BC8C0(&tLocal5, pLocal4, pLocal3);
    Object_1410E8620* pLocal6 = (Object_1410E8620*)sub_00000001410D7A80(pArg1, sub_000000014112A480(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_1410E9300* pLocal8 = pArg1;
        sub_00000001410E9300(pLocal8, sub_00000001410F11C0(&tLocal5));
        pLocal6 = &((Object_1410E8620*)sub_0000000141124800(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_00000001410BA4B0(pArg2, &pLocal6, &nLocal9);
        sub_00000001410933E0(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000141117830(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_00000001410BA4B0(pArg2, &pLocal6, &nLocal11);
        sub_00000001410933E0(&tLocal5);
        return pArg2;
    }
    Object_1410E9300* pLocal12 = pArg1;
    void* pLocal13 = sub_00000001410F11C0(&tLocal5);
    Object_1410E8620* pLocal14 = pLocal6;
    pLocal6 = (Object_1410E8620*)sub_00000001410E8620((Object_1410E8620**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_00000001410BA4B0(pArg2, &pLocal6, &nLocal15);
    sub_00000001410933E0(&tLocal5);
    return pArg2;
}
