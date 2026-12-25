// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
typedef void (*Fn_140B9A480)(void*, int, int, int, int);
struct Object_140B9A480;
struct Object_140B9A480_1;
struct Object_140B9A480_2;
struct Object_140B9A480_3;
struct Object_140B9A480_4;
struct Object_140B9A480_5;
struct Object_140BA7F00_Arg3;
struct Object_140BA7F00_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140B9A480_5
{
    void* _unk0x00[3];
};
struct Object_140B9A480_4
{
    char _unk0x00[0x8];
    Fn_140B9A480 p08;                       // 0x08
};
struct Object_140B9A480_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140B9A480_2
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xFC];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x3D];
    int n144;                               // 0x144
    char _unk0x148[0x28];
    int n170;                               // 0x170
    char _unk0x174[0x1A93C];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140B9A480_1
{
    void* _unk0x00[3];
};
struct Object_140B9A480
{
    void* _unk0x00[3];
};

extern void* g_0000000149E93040;   // 0x0000000149E93040
void sub_0000000140B9A2A0(void*, void*);   // 0x0000000140B9A2A0
bool sub_0000000140BA3990(void*, void*);   // 0x0000000140BA3990
void* sub_0000000140BA3DE0(void*);   // 0x0000000140BA3DE0
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
void* sub_0000000140BA77B0(void*, void*);   // 0x0000000140BA77B0
void* sub_0000000140BA7F00(void*, void*, Object_140BA7F00_Arg3);   // 0x0000000140BA7F00
void* sub_0000000140BA8450(void*, void*, void*);   // 0x0000000140BA8450

// 0x0000000140B9A480
void sub_0000000140B9A480(void* pArg1)
{
    if (!g_0000000149E93040)
        return;
    Object_140B9A480 tLocal1;
    sub_0000000140BA8450(g_0000000149E93040, &tLocal1, &pArg1);
    Object_140B9A480_1 tLocal2;
    if (sub_0000000140BA3990(&tLocal1, sub_0000000140BA77B0(g_0000000149E93040, &tLocal2)))
    {
        Object_140B9A480_2* pLocal3 = (Object_140B9A480_2*)(&((Object_140B9A480_3*)sub_0000000140BA3DE0(&tLocal1))->n08);
        Object_140B9A480_4** pLocal4 = (Object_140B9A480_4**)sub_0000000140BA3EF0(&pLocal3->n1AAB0);
        Fn_140B9A480 pLocal5 = (*pLocal4)->p08;
        int nLocal6 = pLocal3->n170 / 25;
        int nLocal7 = pLocal3->n144;
        int nLocal8;
        if (Byte(pLocal3->n106) == Byte(1))
            nLocal8 = 0x44324456;
        else
            nLocal8 = 0x44325850;
        int nLocal9 = pLocal3->n08;
        pLocal5(pLocal4, nLocal9, nLocal8, nLocal7, nLocal6);
        sub_0000000140B9A2A0(pArg1, pLocal3);
        Object_140B9A480 tLocal10;
        tLocal10 = tLocal1;
        Object_140B9A480_5 tLocal11;
        sub_0000000140BA7F00(g_0000000149E93040, &tLocal11, *(Object_140BA7F00_Arg3*)(&tLocal10));
    }
}
