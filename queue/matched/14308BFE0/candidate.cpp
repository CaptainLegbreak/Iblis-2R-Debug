// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14308BFE0;
struct Object_14308BFE0_1;
struct Object_14308BFE0_10;
struct Object_14308BFE0_11;
struct Object_14308BFE0_2;
struct Object_14308BFE0_3;
struct Object_14308BFE0_4;
struct Object_14308BFE0_5;
struct Object_14308BFE0_6;
struct Object_14308BFE0_7;
struct Object_14308BFE0_8;
struct Object_14308BFE0_9;
struct Object_14308BFE0_11
{
    unsigned char n00;                      // 0x00
};
struct Object_14308BFE0_10
{
    void* _unk0x00[4];
};
struct Object_14308BFE0_9
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14308BFE0_8
{
    void* _unk0x00[2];
};
struct Object_14308BFE0_7
{
    char _unk0x00[0xC];
};
struct Object_14308BFE0_6
{
    void* _unk0x00[2];
};
struct Object_14308BFE0_5
{
    char _unk0x00[0xC];
};
struct Object_14308BFE0_4
{
    void* _unk0x00[2];
};
struct Object_14308BFE0_3
{
    char _unk0x00[0xC];
};
struct Object_14308BFE0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14308BFE0_1
{
    void* _unk0x00[2];
};
struct Object_14308BFE0
{
    char _unk0x00[0xC];
};

void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
bool sub_0000000143074650(void*, void*, void*);   // 0x0000000143074650
void* sub_00000001430808F0(void*, void*, void*);   // 0x00000001430808F0

// 0x000000014308BFE0
void sub_000000014308BFE0(Object_14308BFE0_9* pArg1, int nArg2, Object_14308BFE0_2* pArg3, D2Record141374A40Strc* pArg4, Object_14308BFE0_11* pArg5)
{
    Object_14308BFE0 tLocal1;
    Object_14308BFE0_1 tLocal2;
    tLocal1 = *(Object_14308BFE0*)sub_000000014046CED0(&tLocal2, &pArg3->n28, -0.5f);
    Object_14308BFE0_3 tLocal3;
    Object_14308BFE0_4 tLocal4;
    tLocal3 = *(Object_14308BFE0_3*)sub_00000001413D58D0(&tLocal4, sub_00000001406E8540(pArg4), &tLocal1);
    Object_14308BFE0_5 tLocal5;
    Object_14308BFE0_6 tLocal6;
    tLocal5 = *(Object_14308BFE0_5*)sub_000000014046CED0(&tLocal6, &pArg3->n28, 0.5f);
    Object_14308BFE0_7 tLocal7;
    Object_14308BFE0_8 tLocal8;
    tLocal7 = *(Object_14308BFE0_7*)sub_00000001413D58D0(&tLocal8, sub_00000001406E8540(pArg4), &tLocal5);
    if (sub_0000000143074650(pArg1->p00, &tLocal3, &tLocal7))
    {
        void* pLocal9 = pArg1->p08;
        Object_14308BFE0_10 tLocal10;
        sub_00000001430808F0(pLocal9, &tLocal10, &pArg5->n00);
    }
}
