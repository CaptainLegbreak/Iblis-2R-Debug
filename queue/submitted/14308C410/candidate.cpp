// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14308C410;
struct Object_14308C410_1;
struct Object_14308C410_10;
struct Object_14308C410_2;
struct Object_14308C410_3;
struct Object_14308C410_4;
struct Object_14308C410_5;
struct Object_14308C410_6;
struct Object_14308C410_7;
struct Object_14308C410_8;
struct Object_14308C410_9;
struct Object_14308C410_10
{
    unsigned char n00;                      // 0x00
};
struct Object_14308C410_9
{
    void* _unk0x00[4];
};
struct Object_14308C410_8
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14308C410_7
{
    void* _unk0x00[2];
};
struct Object_14308C410_6
{
    char _unk0x00[0xC];
};
struct Object_14308C410_5
{
    void* _unk0x00[2];
};
struct Object_14308C410_4
{
    char _unk0x00[0xC];
};
struct Object_14308C410_3
{
    void* _unk0x00[2];
};
struct Object_14308C410_2
{
    char _unk0x00[0xC];
};
struct Object_14308C410_1
{
    void* _unk0x00[2];
};
struct Object_14308C410
{
    char _unk0x00[0xC];
};

extern char g_0000000147C7B428[];   // 0x0000000147C7B428
void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
bool sub_0000000143074650(void*, void*, void*);   // 0x0000000143074650
void* sub_00000001430808F0(void*, void*, void*);   // 0x00000001430808F0

// 0x000000014308C410
void sub_000000014308C410(Object_14308C410_8* pArg1, int nArg2, D2Record141374A40Strc* pArg3, void* pArg4, Object_14308C410_10* pArg5)
{
    Object_14308C410 tLocal1;
    Object_14308C410_1 tLocal2;
    tLocal1 = *(Object_14308C410*)sub_000000014046CED0(&tLocal2, g_0000000147C7B428, -0.5f);
    Object_14308C410_2 tLocal3;
    Object_14308C410_3 tLocal4;
    tLocal3 = *(Object_14308C410_2*)sub_00000001413D58D0(&tLocal4, sub_00000001406E8540(pArg3), &tLocal1);
    Object_14308C410_4 tLocal5;
    Object_14308C410_5 tLocal6;
    tLocal5 = *(Object_14308C410_4*)sub_000000014046CED0(&tLocal6, g_0000000147C7B428, 0.5f);
    Object_14308C410_6 tLocal7;
    Object_14308C410_7 tLocal8;
    tLocal7 = *(Object_14308C410_6*)sub_00000001413D58D0(&tLocal8, sub_00000001406E8540(pArg3), &tLocal5);
    if (sub_0000000143074650(pArg1->p00, &tLocal3, &tLocal7))
    {
        void* pLocal9 = pArg1->p08;
        Object_14308C410_9 tLocal10;
        sub_00000001430808F0(pLocal9, &tLocal10, &pArg5->n00);
    }
}
