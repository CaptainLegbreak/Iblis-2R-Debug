// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140876430;
struct Object_1408769C0;
struct Object_140875E30;
struct Object_140875E30_1;
struct Object_140875E30_2;
struct Object_140875E30_3;
struct Object_140875E30_4;
struct Object_140875E30_5;
struct Object_140875E30_6;
struct Object_1408769C0
{
    Object_1408769C0(void*);   // 0x00000001408769C0
    Object_1408769C0(const Object_1408769C0&);
    void* _unk0x00[5];
};
struct Object_140875E30
{
    void* _unk0x00[2];
};
struct Object_140875E30_1
{
    void* p00;                          // 0x00
};
struct Object_140875E30_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_140875E30_3
{
    long long _unk0x00[2];
};
struct Object_140875E30_4
{
    void* _unk0x00[2];
};
struct Object_140875E30_5
{
    void* _unk0x00[3];
};
struct Object_140875E30_6
{
    void* _unk0x00[3];
};

extern char g_0000000149E8F748[];   // 0x0000000149E8F748
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
int sub_0000000140876080(void*);   // 0x0000000140876080
void sub_0000000140876430(Object_140876430*);   // 0x0000000140876430
void* sub_00000001408773A0(void*, void*);   // 0x00000001408773A0
void* sub_0000000140877860(void*);   // 0x0000000140877860
void sub_0000000140878040(void*, void*);   // 0x0000000140878040
bool sub_0000000140878090(void*, void*);   // 0x0000000140878090
void* sub_00000001408782A0(void*);   // 0x00000001408782A0
void* sub_00000001408782C0(void*);   // 0x00000001408782C0
void* sub_00000001408793B0(void*, void*);   // 0x00000001408793B0
void* sub_0000000140879750(void*, void*);   // 0x0000000140879750
void sub_0000000140BC5020(unsigned char);   // 0x0000000140BC5020
bool sub_0000000140BC5040();   // 0x0000000140BC5040
void* sub_0000000140BC50B0();   // 0x0000000140BC50B0
void sub_0000000140BC5100(Object_1408769C0);   // 0x0000000140BC5100
// iblis: differs an object is passed by value
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x0000000140875E30
void sub_0000000140875E30()
{
    if (!sub_0000000140369580())
    {
        Object_140875E30 tLocal1;
        sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Only available in single player games");
        return;
    }
    sub_00000001429974F0(g_0000000149E8F748);
    if (sub_0000000140BC5040())
    {
        void* pLocal2;
        if (sub_000000014294EC40((void*)"Disable", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        {
            sub_0000000140BC5020(0);
        }
    }
    else
    {
        void* pLocal3;
        if (sub_000000014294EC40((void*)"Enable", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        {
            sub_0000000140BC5020(1);
        }
    }
    if (sub_0000000140BC5040())
    {
        unsigned char nLocal4 = 0;
        void* pLocal5;
        sub_0000000140BC5100(Object_1408769C0(((Object_140875E30_1*)sub_00000001408773A0(&pLocal5, &nLocal4))->p00));
        sub_0000000140BC50B0();
        if (nLocal4)
        {
            sub_0000000140876080(g_0000000149E8F748);
        }
    }
    Object_140875E30_2 tLocal6;
    if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&tLocal6), 0.0f, 0.0f)))
    {
        Object_140875E30_4 tLocal7;
        *(Object_140875E30_3*)(&tLocal6.n10) = *(Object_140875E30_3*)sub_0000000140877860(&tLocal7);
        sub_0000000140878040(g_0000000149E8F748, &tLocal6.n10);
    }
    sub_000000014295CBA0(2, 0, 1);
    void* pLocal8 = g_0000000149E8F748;
    Object_140875E30_5 tLocal9;
    sub_00000001408793B0(pLocal8, &tLocal9);
    Object_140875E30_6 tLocal10;
    sub_0000000140879750(pLocal8, &tLocal10);
    for (; sub_0000000140878090(&tLocal9, &tLocal10); sub_00000001408782C0(&tLocal9))
    {
        void* pLocal11 = sub_00000001408782A0(&tLocal9);
        sub_0000000140876430((Object_140876430*)pLocal11);
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_00000001429975D0();
}
