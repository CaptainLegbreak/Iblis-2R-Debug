// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403D4670;
struct Object_140572F30;
struct Object_140572F30_1;
struct Object_140572F30_2;
struct sub_00000001403FBAB0_Arg;
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_140572F30_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x3F8];
    unsigned char n400;                     // 0x400
};
struct Object_140572F30_1
{
    char _unk0x00[0x120];
};
struct Object_140572F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014036A8A0(sub_00000001403FBAB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404E60B0(int, int);   // 0x00000001404E60B0
int sub_000000014056C3F0(int);   // 0x000000014056C3F0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000140572F30
void sub_0000000140572F30(Object_140572F30_2** pArg1, void* pArg2, Object_140572F30* pArg3, unsigned char nArg4)
{
    if (nArg4)
        sub_0000000142995CA0(0, g_0000000149DCCDB0);
    sub_000000014294E2D0((void*)"%s", pArg2);
    if (nArg4)
        sub_0000000142995E00(1);
    if (!pArg3->n00)
        sub_000000014294E2D0((void*)"N/A");
    Buffer tLocal1;
    void* pLocal2 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal1, pArg3->n04));
    FreeBuffer(tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal3, pArg3->n08));
    FreeBuffer(tLocal3);
    sub_000000014294E2D0((void*)"{%s, %s} ", pLocal2, pLocal4);
    if (pArg3->n20 != 0)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142997410(pArg2);
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Warp", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        {
            Object_140572F30_1 tLocal6;
            sub_00000001403FBB10(&tLocal6);
            sub_00000001404109E0(&tLocal6, (void*)"goto %d %s, %s", pArg3->n20, pLocal2, pLocal4);
            sub_000000014036A8A0(sub_00000001403FBAB0_Arg(&tLocal6));
            sub_0000000140386330(&tLocal6);
        }
        sub_00000001429975D0();
    }
    if (pArg3->n0C)
    {
        Buffer tLocal7;
        void* pLocal8 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal7, pArg3->n10));
        FreeBuffer(tLocal7);
        Buffer tLocal9;
        void* pLocal10 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal9, pArg3->n14));
        FreeBuffer(tLocal9);
        sub_000000014294E2D0((void*)"Warp Pos: {%s, %s} %s", pLocal8, pLocal10, pArg3->n18 ? (void*)"accurate" : (void*)"not accurate");
    }
    sub_000000014294E2D0((void*)"%s", pArg3->n20 != 0 ? sub_0000000140403860((*pArg1)->n400, pArg3->n20) : (void*)"None");
    sub_000000014294E2D0((void*)"DRLG ID: %lu", pArg3->p28);
    int nLocal11 = pArg3->n1C;
    int nLocal12 = sub_000000014056C3F0((*pArg1)->n04);
    sub_000000014294E2D0((void*)"Mode: %s", sub_00000001404E60B0(nLocal12, nLocal11));
}
