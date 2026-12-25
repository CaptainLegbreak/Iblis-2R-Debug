// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_14308D620;
struct Object_14308D620_1;
struct Object_14308D620_10;
struct Object_14308D620_11;
struct Object_14308D620_2;
struct Object_14308D620_3;
struct Object_14308D620_4;
struct Object_14308D620_5;
struct Object_14308D620_6;
struct Object_14308D620_7;
struct Object_14308D620_8;
struct Object_14308D620_9;
struct Object_14308D620_11
{
    int n00;                                // 0x00
};
struct Object_14308D620_10
{
    void* _unk0x00[4];
};
struct Object_14308D620_9
{
    Object_14308D620_8* p00;                // 0x00
    void* p08;                              // 0x08
    float* p10;                             // 0x10
    int* p18;                               // 0x18
};
struct Object_14308D620_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
};
struct Object_14308D620_7
{
    void* _unk0x00[2];
};
struct Object_14308D620_6
{
    char _unk0x00[0xC];
};
struct Object_14308D620_5
{
    void* _unk0x00[2];
};
struct Object_14308D620_4
{
    char _unk0x00[0xC];
};
struct Object_14308D620_3
{
    void* _unk0x00[2];
};
struct Object_14308D620_2
{
    char _unk0x00[0xC];
};
struct Object_14308D620_1
{
    void* _unk0x00[2];
};
struct Object_14308D620
{
    char _unk0x00[0xC];
};

extern char g_0000000147C7B428[];   // 0x0000000147C7B428
void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void* sub_00000001405618A0(void*, void*, void*);   // 0x00000001405618A0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001413D58D0(void*, void*, void*);   // 0x00000001413D58D0
bool sub_000000014402D850(void*, void*, void*, void*, void*);   // 0x000000014402D850

// 0x000000014308D620
void sub_000000014308D620(Object_14308D620_9* pArg1, int nArg2, D2Record141374A40Strc* pArg3, void* pArg4, Object_14308D620_11* pArg5)
{
    Object_14308D620 tLocal1;
    Object_14308D620_1 tLocal2;
    tLocal1 = *(Object_14308D620*)sub_000000014046CED0(&tLocal2, g_0000000147C7B428, -0.5f);
    Object_14308D620_2 tLocal3;
    Object_14308D620_3 tLocal4;
    tLocal3 = *(Object_14308D620_2*)sub_00000001413D58D0(&tLocal4, sub_00000001406E8540(pArg3), &tLocal1);
    Object_14308D620_4 tLocal5;
    Object_14308D620_5 tLocal6;
    tLocal5 = *(Object_14308D620_4*)sub_000000014046CED0(&tLocal6, g_0000000147C7B428, 0.5f);
    Object_14308D620_6 tLocal7;
    Object_14308D620_7 tLocal8;
    tLocal7 = *(Object_14308D620_6*)sub_00000001413D58D0(&tLocal8, sub_00000001406E8540(pArg3), &tLocal5);
    float fLocal9;
    if (sub_000000014402D850(&pArg1->p00->n00, &pArg1->p00->n0C, &tLocal3, &tLocal7, &fLocal9))
    {
        void* pLocal10 = pArg1->p08;
        Object_14308D620_10 tLocal11;
        sub_00000001405618A0(pLocal10, &tLocal11, &pArg5->n00);
        if (*pArg1->p10 > fLocal9)
        {
            *pArg1->p10 = fLocal9;
            *pArg1->p18 = pArg5->n00;
        }
    }
}
