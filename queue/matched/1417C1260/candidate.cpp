// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C1260;
struct Object_1417C1260_1;
struct Object_1417C1260_2;
struct Object_1417C1260_3;
struct Object_1417C1260_4;
struct Object_1417C1260_5;
struct Object_1417C1560;
struct Object_1417C1260_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C1260_4
{
    void* _unk0x00[2];
};
struct Object_1417C1260_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C1260_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C1260_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1417C1260
{
    float f00;                              // 0x00
    char _unk0x04[0x14];
    float f18;                              // 0x18
    char _unk0x1C[0x14];
    float f30;                              // 0x30
    char _unk0x34[0x14];
    unsigned char n48;                      // 0x48
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
float sub_0000000140535100(float);   // 0x0000000140535100
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001417C1560(Object_1417C1560*, void*);   // 0x00000001417C1560
void* sub_00000001417C4C80(void*, int, void*, void*);   // 0x00000001417C4C80

// 0x00000001417C1260
void sub_00000001417C1260(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    Object_1417C1260* pLocal3 = (Object_1417C1260*)sub_00000001417C4C80(pArg1, nArg2, pArg3, sub_000000014108FAF0(pLocal2, pArg4));
    void* pLocal4;
    sub_0000000141037060(pArg4, &pLocal4, (void*)"yawMotion");
    void* pLocal5;
    if (sub_0000000140357020(&pLocal4, *(void**)sub_00000001410371E0(pArg4, &pLocal5)))
    {
        void* pLocal6;
        void* pLocal7 = &pLocal6;
        void* pLocal8 = &((Object_1417C1260_1*)sub_00000001403574B0(&pLocal4))->n10;
        sub_00000001417C1560((Object_1417C1560*)(&pLocal3->f00), sub_00000001410370F0(pLocal8, pLocal7));
        pLocal3->f00 = sub_0000000140535100(pLocal3->f00);
    }
    void* pLocal9;
    sub_0000000141037060(pArg4, &pLocal9, (void*)"pitchMotion");
    void* pLocal10;
    if (sub_0000000140357020(&pLocal9, *(void**)sub_00000001410371E0(pArg4, &pLocal10)))
    {
        void* pLocal11;
        void* pLocal12 = &pLocal11;
        void* pLocal13 = &((Object_1417C1260_2*)sub_00000001403574B0(&pLocal9))->n10;
        sub_00000001417C1560((Object_1417C1560*)(&pLocal3->f18), sub_00000001410370F0(pLocal13, pLocal12));
        pLocal3->f18 = sub_0000000140535100(pLocal3->f18);
    }
    void* pLocal14;
    sub_0000000141037060(pArg4, &pLocal14, (void*)"rollMotion");
    void* pLocal15;
    if (sub_0000000140357020(&pLocal14, *(void**)sub_00000001410371E0(pArg4, &pLocal15)))
    {
        void* pLocal16;
        void* pLocal17 = &pLocal16;
        void* pLocal18 = &((Object_1417C1260_3*)sub_00000001403574B0(&pLocal14))->n10;
        sub_00000001417C1560((Object_1417C1560*)(&pLocal3->f30), sub_00000001410370F0(pLocal18, pLocal17));
        pLocal3->f30 = sub_0000000140535100(pLocal3->f30);
    }
    void* pLocal19;
    sub_0000000141037060(pArg4, &pLocal19, (void*)"heightMotion");
    void* pLocal20;
    if (sub_0000000140357020(&pLocal19, *(void**)sub_00000001410371E0(pArg4, &pLocal20)))
    {
        Object_1417C1260_4 tLocal21;
        Object_1417C1260_4* pLocal22 = &tLocal21;
        void* pLocal23 = &((Object_1417C1260_5*)sub_00000001403574B0(&pLocal19))->n10;
        sub_00000001417C1560((Object_1417C1560*)(&pLocal3->n48), sub_00000001410370F0(pLocal23, pLocal22));
    }
    sub_0000000141035170(pArg4);
}
