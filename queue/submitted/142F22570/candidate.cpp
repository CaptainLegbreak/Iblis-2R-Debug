// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14294F280_5;
struct Object_142F22570;
struct Object_142F22570_1;
struct Object_142F22570_2;
struct Object_142F22570_3;
struct Object_142F22570_4;
struct Object_142F22570_5;
struct Object_142F22570_6;
struct Object_142F22570_7;
struct Object_142F22570_8;
struct Object_142F22570_9;
struct Object_142F22570_9;
struct Object_142F22570_9;
struct Object_142F22570
{
    char _unk0x00[0x1385D9];
    unsigned char n1385D9;              // 0x1385D9
};
struct Object_142F22570_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142F22570_2
{
    void* _unk0x00[4];
};
struct alignas(8) Object_142F22570_3
{
    void* _unk0x00[8];
};
struct alignas(8) Object_142F22570_4
{
    void* _unk0x00[8];
};
struct Object_142F22570_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142F22570_6
{
    void* _unk0x00[4];
};
struct Object_142F22570_7
{
    void* p00;                          // 0x00
};
struct Object_142F22570_8
{
    Object_142F22570_8() = default; Object_142F22570_8(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F22570_9
{
    int _unk0x00[3];
};

extern char g_0000000149A24780[];   // 0x0000000149A24780
extern char g_0000000149A2478C[];   // 0x0000000149A2478C
extern char g_0000000149A24790[];   // 0x0000000149A24790
extern char g_0000000149A24794[];   // 0x0000000149A24794
extern char g_0000000149A24798[];   // 0x0000000149A24798
extern float g_0000000149A2479C;   // 0x0000000149A2479C
extern char g_000000014ADD2A08[];   // 0x000000014ADD2A08
extern unsigned char g_000000014ADD2A14;   // 0x000000014ADD2A14
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
// iblis: differs the caller passes a float
bool sub_0000000142951490(void*, void*, float, float, float, void*, float);   // 0x0000000142951490
// iblis: differs the caller passes a float
float sub_0000000142951940(void*, void*, float, int, int, void*);   // 0x0000000142951940
// iblis: differs the caller passes 4 bytes
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142F39470(void*, void*);   // 0x0000000142F39470
void* sub_0000000142F3EF30(void*, void*, unsigned char);   // 0x0000000142F3EF30
void sub_0000000142F3EFA0(void*, void*, unsigned char);   // 0x0000000142F3EFA0
void* sub_0000000142F3F0C0(void*, void*);   // 0x0000000142F3F0C0
bool sub_0000000142F44630(void*, void*);   // 0x0000000142F44630
void* sub_0000000142F4E9F0(void*, void*);   // 0x0000000142F4E9F0
void* sub_0000000142F53160(void*, void*);   // 0x0000000142F53160

// 0x0000000142F22570
void sub_0000000142F22570(Object_142F22570* pArg1, void* pArg2)
{
    g_000000014ADD2A14 = 1;
    sub_000000014294F280((void*)"Draw Hope Light", (Object_14294F280_5*)(&pArg1->n1385D9));
    Object_142F22570_1 tLocal1 = {};
    Object_142F22570_2 tLocal2;
    sub_0000000142F3EFA0(pArg2, &tLocal2, tLocal1.n00);
    Object_142F22570_3 tLocal4;
    void* pLocal3 = sub_0000000142F4E9F0(&tLocal2, &tLocal4);
    Object_142F22570_4 tLocal6;
    void* pLocal5 = sub_0000000142F53160(&tLocal2, &tLocal6);
    if (sub_0000000142F44630(pLocal3, pLocal5))
    {
        sub_00000001429974F0(&tLocal2);
        Object_142F22570_5 tLocal8 = {};
        Object_142F22570_6 tLocal9;
        void* pLocal7 = sub_0000000142F3EF30(pArg2, &tLocal9, tLocal8.n00);
        void* pLocal11;
        void* pLocal10 = ((Object_142F22570_7*)sub_0000000142F3F0C0(&pLocal11, &pArg2))->p00;
        sub_0000000142F39470(pLocal7, pLocal10);
        sub_00000001429513A0((void*)"Power", g_0000000149A2478C, 0.0f, 1.0f, 60000.0f, (void*)"%.3f", 1.0f);
        float fLocal12 = *(float*)g_0000000149A24798;
        Object_142F22570_8 tLocal13;
        tLocal13.f00 = g_0000000149A2479C;
        sub_00000001429513A0((void*)"Diffuse Contribution", &fLocal12, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        sub_00000001429513A0((void*)"Specular Contribution", &tLocal13, 0.00999999978f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
        tLocal13.f04 = fLocal12;
        tLocal13.f08 = tLocal13.f00;
        *(long long*)g_0000000149A24798 = *(long long*)((char*)&tLocal13 + 4);
        sub_00000001429513A0((void*)"Attenuation", g_0000000149A24790, 0.0500000007f, 0.0f, 175.0f, (void*)"%.3f", 1.0f);
        sub_0000000142951490((void*)"Offset", g_0000000149A24780, 0.100000001f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal14;
        if (sub_000000014294EC40((void*)"Reset##Offset", sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f)))
        {
            Object_142F22570_9 tLocal15 = {};
            *(Object_142F22570_9*)g_0000000149A24780 = tLocal15;
        }
        sub_0000000142951940((void*)"Color Offset", g_000000014ADD2A08, 1.0f, -255, 255, (void*)"%d");
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal16;
        if (sub_000000014294EC40((void*)"Reset##Color Offset", sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f)))
        {
            Object_142F22570_9 tLocal17 = {};
            *(Object_142F22570_9*)g_000000014ADD2A08 = tLocal17;
        }
        sub_00000001429513A0((void*)"Distance Scaler", g_0000000149A24794, 0.100000001f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal18;
        if (sub_000000014294EC40((void*)"Reset##Distance Scaler", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
        {
            *(float*)g_0000000149A24794 = 1.0f;
        }
        sub_00000001429975D0();
    }
}
