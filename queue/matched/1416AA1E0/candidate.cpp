// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B0380_1;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1416AA1E0;
struct Object_1416AA1E0_1;
struct Object_1416AA1E0_2;
struct Object_1416AA1E0_3;
struct alignas(8) Object_1416AA1E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    float f38;                          // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x67];
};
struct Object_1416AA1E0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    float f8C;                          // 0x8C
    int n90;                            // 0x90
    unsigned char n94;                  // 0x94
    char _unk0x95[0xF];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0xF];
    unsigned char nB4;                  // 0xB4
    unsigned char nB5;                  // 0xB5
    unsigned char nB6;                  // 0xB6
    unsigned char nB7;                  // 0xB7
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
};
struct Object_1416AA1E0_2
{
    long long _unk0x00[2];
};
struct Object_1416AA1E0_3
{
    long long _unk0x00[3];
};

void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
float sub_000000014158F560();   // 0x000000014158F560
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
struct Class_sub_00000001415B6B30
{
    void sub_00000001415B6B30(Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
};
void* sub_0000000141680F40(void*, int);   // 0x0000000141680F40
void* sub_0000000141681320();   // 0x0000000141681320
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace PresenceImageWidget { void Draw(Object_1416AA1E0_1* pArg1); }
// 0x00000001416AA1E0
void PresenceImageWidget::Draw(Object_1416AA1E0_1* pArg1)
{
    Object_1416AA1E0 tLocal1;
    tLocal1.p10 = sub_0000000141681320();
    int nLocal2 = pArg1->n88;
    tLocal1.p00 = sub_0000000141680F40(tLocal1.p10, nLocal2);
    if (!tLocal1.p00)
    {
        LogWrite("Presence Image", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PresenceImageWidget.cpp", 23, "The icon is missing, but it is ok on the first query");
        Draw_1415B0380((Object_1415B0380_1*)pArg1);
        return;
    }
    unsigned char nLocal3;
    sub_00000001414188C0(&nLocal3, (void*)"PresenceImageWidget::Draw", sub_0000000140699950(pArg1));
    sub_000000014040DD50((Object_14040DD50*)(&tLocal1.n28));
    tLocal1.n40 = 0;
    *(Object_1416AA1E0_2*)(&tLocal1.n28) = *(Object_1416AA1E0_2*)(&pArg1->n94);
    tLocal1.f38 = pArg1->f8C;
    tLocal1.n3C = pArg1->n90;
    *(Object_1416AA1E0_2*)(&tLocal1.n48) = *(Object_1416AA1E0_2*)(&pArg1->nA4);
    tLocal1.n44 = pArg1->nB4;
    tLocal1.n46 = pArg1->nB6;
    if (pArg1->nB5)
    {
        tLocal1.n45 = pArg1->nB5;
        *(Object_1416AA1E0_3*)(&tLocal1.n58) = *(Object_1416AA1E0_3*)(&pArg1->nB8);
        *(Object_1416AA1E0_2*)(&tLocal1.n70) = *(Object_1416AA1E0_2*)(&pArg1->nD0);
    }
    float fLocal4 = pArg1->nB7 ? sub_000000014158F560() : sub_000000014069E380((Object_14069E330*)pArg1);
    sub_00000001415B6880((Object_1415B6880_1*)tLocal1.p00, (Object_1415B6880_3*)(&tLocal1.n08), 0);
    sub_00000001415B0B50(pArg1, &tLocal1.n08);
    ((Class_sub_00000001415B6B30*)(tLocal1.p00))->sub_00000001415B6B30((Object_1415B6B30_1*)sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal1.n18)), (Object_1415B7510*)(&tLocal1.n28), ((float)(fLocal4 * 42.0f / (float)tLocal1.n08)));
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_0000000141418950(&nLocal3);
}
