// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7BA0_1;
struct Object_1410E81C0;
struct Object_1410E8770;
struct Object_1410E93F0;
struct Object_141128330_1;
struct Object_1410E81C0
{
    char _unk0x00[0x2B0];
};
struct Object_1410D7BA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1410E8770
{
    char _unk0x00[0x2B0];
};

void* sub_000000014074B3C0(void*);   // 0x000000014074B3C0
void sub_0000000141093410(void*);   // 0x0000000141093410
void* sub_00000001410BA510(void*, void*, void*);   // 0x00000001410BA510
void* sub_00000001410BC930(void*, void*, void*);   // 0x00000001410BC930
void* sub_00000001410D7BA0(Object_1410D7BA0_1*, void*);   // 0x00000001410D7BA0
void* sub_00000001410E8770(Object_1410E8770**, Object_1410E8770*, void*);   // 0x00000001410E8770
void* sub_00000001410E93F0(Object_1410E93F0*, void*);   // 0x00000001410E93F0
void* sub_00000001410EB460(void*);   // 0x00000001410EB460
void* sub_00000001410F11D0(void*);   // 0x00000001410F11D0
bool sub_00000001411178A0(void*, void*, void*);   // 0x00000001411178A0
void* sub_0000000141124820(void*);   // 0x0000000141124820
void* sub_0000000141128330(Object_141128330_1*);   // 0x0000000141128330
void* sub_000000014112A490(void*);   // 0x000000014112A490

// 0x00000001410E81C0
void* sub_00000001410E81C0(Object_1410D7BA0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1410E8770* pLocal1 = (Object_1410E8770*)sub_0000000141124820(&pArg1->n00);
    Object_1410E8770* pLocal2 = (Object_1410E8770*)sub_0000000141128330((Object_141128330_1*)(&pArg1->n00));
    void* pLocal3 = sub_00000001410EB460(pArg4);
    void* pLocal4 = sub_000000014074B3C0(pArg3);
    Object_1410E81C0 tLocal5;
    sub_00000001410BC930(&tLocal5, pLocal4, pLocal3);
    Object_1410E8770* pLocal6 = (Object_1410E8770*)sub_00000001410D7BA0(pArg1, sub_000000014112A490(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_1410D7BA0_1* pLocal8 = pArg1;
        sub_00000001410E93F0((Object_1410E93F0*)pLocal8, sub_00000001410F11D0(&tLocal5));
        pLocal6 = &((Object_1410E8770*)sub_0000000141124820(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_00000001410BA510(pArg2, &pLocal6, &nLocal9);
        sub_0000000141093410(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_00000001411178A0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_00000001410BA510(pArg2, &pLocal6, &nLocal11);
        sub_0000000141093410(&tLocal5);
        return pArg2;
    }
    Object_1410D7BA0_1* pLocal12 = pArg1;
    void* pLocal13 = sub_00000001410F11D0(&tLocal5);
    Object_1410E8770* pLocal14 = pLocal6;
    pLocal6 = (Object_1410E8770*)sub_00000001410E8770((Object_1410E8770**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_00000001410BA510(pArg2, &pLocal6, &nLocal15);
    sub_0000000141093410(&tLocal5);
    return pArg2;
}
