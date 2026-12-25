// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7CC0_1;
struct Object_1410E94E0;
struct Object_14112A610;
struct Object_1410D7CC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14112A610
{
    char _unk0x00[0x18];
};

void* sub_00000001410F11E0(void*);   // 0x00000001410F11E0
void* sub_00000001410BA570(void*, void*, void*);   // 0x00000001410BA570
void* sub_00000001410D7CC0(Object_1410D7CC0_1*, void*);   // 0x00000001410D7CC0
void* sub_00000001410E94E0(Object_1410E94E0*, void*);   // 0x00000001410E94E0
bool sub_0000000141117910(void*, void*, void*);   // 0x0000000141117910
void* sub_0000000141124860(void*);   // 0x0000000141124860
void* sub_0000000141128390(void*);   // 0x0000000141128390
void* sub_000000014112A4A0(void*);   // 0x000000014112A4A0
void* sub_000000014112A610(Object_14112A610**, Object_14112A610*, void*);   // 0x000000014112A610

// 0x000000014112AAE0
void* sub_000000014112AAE0(Object_1410D7CC0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14112A610* pLocal1 = (Object_14112A610*)sub_0000000141124860(&pArg1->n00);
    Object_14112A610* pLocal2 = (Object_14112A610*)sub_0000000141128390(&pArg1->n00);
    Object_14112A610* pLocal3 = (Object_14112A610*)sub_00000001410D7CC0(pArg1, sub_000000014112A4A0(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_1410D7CC0_1* pLocal5 = pArg1;
        sub_00000001410E94E0((Object_1410E94E0*)pLocal5, sub_00000001410F11E0(pArg3));
        pLocal3 = &((Object_14112A610*)sub_0000000141124860(&pArg1->n00))[nLocal4];
        unsigned char nLocal6 = 1;
        sub_00000001410BA570(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_0000000141117910(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_00000001410BA570(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_1410D7CC0_1* pLocal9 = pArg1;
    void* pLocal10 = sub_00000001410F11E0(pArg3);
    Object_14112A610* pLocal11 = pLocal3;
    pLocal3 = (Object_14112A610*)sub_000000014112A610((Object_14112A610**)pLocal9, pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_00000001410BA570(pArg2, &pLocal3, &nLocal12);
    return pArg2;
}
