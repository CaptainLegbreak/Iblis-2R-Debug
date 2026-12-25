// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14308CC40;
struct Object_14308CC40_1;
struct Object_14308CC40_10;
struct Object_14308CC40_11;
struct Object_14308CC40_12;
struct Object_14308CC40_13;
struct Object_14308CC40_14;
struct Object_14308CC40_15;
struct Object_14308CC40_16;
struct Object_14308CC40_2;
struct Object_14308CC40_3;
struct Object_14308CC40_4;
struct Object_14308CC40_5;
struct Object_14308CC40_6;
struct Object_14308CC40_7;
struct Object_14308CC40_8;
struct Object_14308CC40_9;
struct Object_14308CC40_16
{
    unsigned char n00;                      // 0x00
};
struct Object_14308CC40_15
{
    void* _unk0x00[4];
};
struct Object_14308CC40_14
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14308CC40_13
{
    void* _unk0x00[2];
};
struct Object_14308CC40_12
{
    char _unk0x00[0xC];
};
struct Object_14308CC40_11
{
    void* _unk0x00[8];
};
struct Object_14308CC40_10
{
    char _unk0x00[0x40];
};
struct Object_14308CC40_9
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14308CC40_8
{
    void* _unk0x00[2];
};
struct Object_14308CC40_7
{
    char _unk0x00[0xC];
};
struct Object_14308CC40_6
{
    void* _unk0x00[8];
};
struct Object_14308CC40_5
{
    char _unk0x00[0x40];
};
struct Object_14308CC40_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14308CC40_3
{
    char _unk0x00[0x80];
};
struct Object_14308CC40_2
{
    void* _unk0x00[8];
};
struct Object_14308CC40_1
{
    char _unk0x00[0x40];
};
struct Object_14308CC40
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
bool sub_0000000143074650(void*, void*, void*);   // 0x0000000143074650
void* sub_0000000143074D10(void*, void*, int);   // 0x0000000143074D10
void* sub_0000000143075730(void*, void*);   // 0x0000000143075730
void* sub_0000000143075940(void*, void*);   // 0x0000000143075940
void* sub_00000001430808F0(void*, void*, void*);   // 0x00000001430808F0

// 0x000000014308CC40
void sub_000000014308CC40(Object_14308CC40_14* pArg1, int nArg2, Object_14308CC40* pArg3, D2Record141374A40Strc* pArg4, Object_14308CC40_16* pArg5)
{
    int nLocal1 = pArg3->nC8;
    void* pLocal2 = sub_00000001406E8540(pArg4);
    Object_14308CC40_1 tLocal3;
    Object_14308CC40_2 tLocal4;
    tLocal3 = *(Object_14308CC40_1*)sub_0000000143074D10(&tLocal4, pLocal2, nLocal1);
    Object_14308CC40_1 tLocal5;
    tLocal5 = tLocal3;
    Object_14308CC40_1* pLocal6 = &tLocal5;
    Object_14308CC40_3 tLocal7;
    sub_0000000143075730(&tLocal7, pLocal6);
    Object_14308CC40_4 tLocal8;
    tLocal8.f00 = -0.5f;
    tLocal8.f04 = 0.0f;
    tLocal8.f08 = -0.5f;
    Object_14308CC40_4 tLocal9;
    tLocal9 = tLocal8;
    Object_14308CC40_5 tLocal10;
    Object_14308CC40_6 tLocal11;
    tLocal10 = *(Object_14308CC40_5*)sub_0000000143075940(&tLocal11, &tLocal7);
    Object_14308CC40_7 tLocal12;
    Object_14308CC40_8 tLocal13;
    tLocal12 = *(Object_14308CC40_7*)sub_00000001413D58D0(&tLocal13, &tLocal10, &tLocal9);
    Object_14308CC40_9 tLocal14;
    tLocal14.f00 = 0.5f;
    tLocal14.f04 = 0.0f;
    tLocal14.f08 = 0.5f;
    Object_14308CC40_9 tLocal15;
    tLocal15 = tLocal14;
    Object_14308CC40_10 tLocal16;
    Object_14308CC40_11 tLocal17;
    tLocal16 = *(Object_14308CC40_10*)sub_0000000143075940(&tLocal17, &tLocal7);
    Object_14308CC40_12 tLocal18;
    Object_14308CC40_13 tLocal19;
    tLocal18 = *(Object_14308CC40_12*)sub_00000001413D58D0(&tLocal19, &tLocal16, &tLocal15);
    if (sub_0000000143074650(pArg1->p00, &tLocal12, &tLocal18))
    {
        void* pLocal20 = pArg1->p08;
        Object_14308CC40_15 tLocal21;
        sub_00000001430808F0(pLocal20, &tLocal21, &pArg5->n00);
    }
}
