// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EBA460;
struct Object_142EBA460_1;
struct Object_142EBA460_2;
struct Object_142EBA460;
struct Object_142EBA460_4;
struct Object_142EBA460;
struct Object_142EBA460_6;
struct Object_142EBA460
{
    int _unk0x00[3];
};
struct Object_142EBA460_1
{
    void* _unk0x00[2];
};
struct Object_142EBA460_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
};
struct Object_142EBA460_4
{
    void* _unk0x00[2];
};
struct Object_142EBA460_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
};

void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
void sub_0000000142EBF820(void*, void*);   // 0x0000000142EBF820

// 0x0000000142EBA460
void sub_0000000142EBA460(void* pArg1, Object_142EBA460_2* pArg2, void* pArg3)
{
    Object_142EBA460_1 tLocal1;
    Object_142EBA460 tLocal2;
    tLocal2 = *(Object_142EBA460*)sub_00000001413D58D0(&tLocal1, pArg1, &pArg2->n00);
    Object_142EBA460_4 tLocal3;
    Object_142EBA460 tLocal4;
    tLocal4 = *(Object_142EBA460*)sub_00000001413D58D0(&tLocal3, pArg1, &pArg2->n0C);
    Object_142EBA460_6 tLocal5;
    *(Object_142EBA460*)(&tLocal5) = tLocal2;
    *(Object_142EBA460*)(&tLocal5.n0C) = *(Object_142EBA460*)(&pArg2->n18);
    sub_0000000142EBF820(pArg3, &tLocal5);
    *(Object_142EBA460*)(&tLocal5.n18) = tLocal4;
    *(Object_142EBA460*)(&tLocal5.n24) = *(Object_142EBA460*)(&pArg2->n18);
    sub_0000000142EBF820(pArg3, &tLocal5.n18);
}
