// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410324F0_1;
struct Object_1410338A0;
struct Object_14103AC00;
struct Object_1410324F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_14103AC00
{
    char _unk0x00[0x70];
};

void* sub_0000000141033AE0(void*);   // 0x0000000141033AE0
void* sub_00000001410305D0(void*, void*, void*);   // 0x00000001410305D0
void* sub_00000001410324F0(Object_1410324F0_1*, void*);   // 0x00000001410324F0
void* sub_00000001410338A0(Object_1410338A0*, void*);   // 0x00000001410338A0
bool sub_0000000141036F00(void*, void*, void*);   // 0x0000000141036F00
void* sub_0000000141039D60(void*);   // 0x0000000141039D60
void* sub_000000014103A6E0(void*);   // 0x000000014103A6E0
// iblis: differs its verified name or types are not declared in this unit
void* sub_000000014103ABF0(void*);   // 0x000000014103ABF0
void* sub_000000014103AC00(Object_14103AC00**, Object_14103AC00*, void*);   // 0x000000014103AC00

// 0x000000014103ACF0
void* sub_000000014103ACF0(Object_1410324F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14103AC00* pLocal1 = (Object_14103AC00*)sub_0000000141039D60(&pArg1->n00);
    Object_14103AC00* pLocal2 = (Object_14103AC00*)sub_000000014103A6E0(&pArg1->n00);
    Object_14103AC00* pLocal3 = (Object_14103AC00*)sub_00000001410324F0(pArg1, sub_000000014103ABF0(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_1410324F0_1* pLocal5 = pArg1;
        sub_00000001410338A0((Object_1410338A0*)pLocal5, sub_0000000141033AE0(pArg3));
        pLocal3 = &((Object_14103AC00*)sub_0000000141039D60(&pArg1->n00))[nLocal4];
        unsigned char nLocal6 = 1;
        sub_00000001410305D0(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_0000000141036F00(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_00000001410305D0(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_1410324F0_1* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000141033AE0(pArg3);
    Object_14103AC00* pLocal11 = pLocal3;
    pLocal3 = (Object_14103AC00*)sub_000000014103AC00((Object_14103AC00**)pLocal9, pLocal11, pLocal10);
    unsigned char nLocal12 = 1;
    sub_00000001410305D0(pArg2, &pLocal3, &nLocal12);
    return pArg2;
}
