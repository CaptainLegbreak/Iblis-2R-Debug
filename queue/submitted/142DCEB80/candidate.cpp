// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCEB80;
struct Object_142DCEB80_1;
struct Object_142DCEB80_2;
struct Object_142DCEB80_2
{
    void* _unk0x00[2];
};
struct Object_142DCEB80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142DCEB80
{
    char _unk0x00[0x10];
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000142C362E0(void*);   // 0x0000000142C362E0
void* sub_0000000142DA86B0(void*, void*, void*);   // 0x0000000142DA86B0
void* sub_0000000142DA8710(void*, void*, void*);   // 0x0000000142DA8710
void* sub_0000000142DCB490(void*, void*);   // 0x0000000142DCB490
void* sub_0000000142DCEE00(void*, void*, void*);   // 0x0000000142DCEE00
void* sub_0000000142DCF6C0(void*, void*);   // 0x0000000142DCF6C0
void* sub_0000000142DD1000(void*);   // 0x0000000142DD1000
bool sub_0000000142DED450(void*, void*, void*);   // 0x0000000142DED450
void* sub_0000000142E68440(void*);   // 0x0000000142E68440
void* sub_0000000142E69D60(void*);   // 0x0000000142E69D60
void* sub_0000000142E6A650(void*);   // 0x0000000142E6A650

// 0x0000000142DCEB80
void* sub_0000000142DCEB80(Object_142DCEB80_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DCEB80* pLocal1 = (Object_142DCEB80*)sub_0000000142E68440(&pArg1->n00);
    Object_142DCEB80* pLocal2 = (Object_142DCEB80*)sub_0000000142E69D60(&pArg1->n00);
    void* pLocal3 = sub_0000000142C362E0(pArg4);
    void* pLocal4 = sub_0000000140472AD0(pArg3);
    Object_142DCEB80_2 tLocal5;
    sub_0000000142DA86B0(&tLocal5, pLocal4, pLocal3);
    Object_142DCEB80* pLocal6 = (Object_142DCEB80*)sub_0000000142DCB490(pArg1, sub_0000000142E6A650(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142DCEB80_1* pLocal8 = pArg1;
        sub_0000000142DCF6C0(pLocal8, sub_0000000142DD1000(&tLocal5));
        pLocal6 = &((Object_142DCEB80*)sub_0000000142E68440(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142DA8710(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142DED450(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142DA8710(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_142DCEB80_1* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142DD1000(&tLocal5);
    Object_142DCEB80* pLocal14 = pLocal6;
    pLocal6 = (Object_142DCEB80*)sub_0000000142DCEE00(pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142DA8710(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
