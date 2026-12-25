// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F1BA60;
struct Object_142F1BA60_1;
struct Object_142F4BF00;
struct Object_142F4BF40;
struct Object_142F1BA60_1
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_142F4BF00* p28;                  // 0x28
    Object_142F4BF40* p30;                  // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    float* p88;                             // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* _unk0xB8[1];
};
struct Object_142F1BA60
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;                   // 0x1CDE0
};

extern unsigned char g_0000000149A72214;   // 0x0000000149A72214
extern unsigned char g_000000014B023390;   // 0x000000014B023390
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_00000001429513A0(void*, void*, float, float, float, void*, float);   // 0x00000001429513A0
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_00000001429596E0(void*, int);   // 0x00000001429596E0
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_0000000142CC67A0(void*, int);   // 0x0000000142CC67A0
void* sub_0000000142F2C1F0(void*);   // 0x0000000142F2C1F0
void* sub_0000000142F3A4F0(void*);   // 0x0000000142F3A4F0
void* sub_0000000142F3A6E0(void*);   // 0x0000000142F3A6E0
void sub_0000000142F48320(void*);   // 0x0000000142F48320
void sub_0000000142F48350(void*);   // 0x0000000142F48350
void sub_0000000142F4A650(void*);   // 0x0000000142F4A650
void sub_0000000142F4A680(void*);   // 0x0000000142F4A680
bool sub_0000000142F4A9E0(void*);   // 0x0000000142F4A9E0
bool sub_0000000142F4AA10(void*);   // 0x0000000142F4AA10
bool sub_0000000142F4AA40(void*);   // 0x0000000142F4AA40
float sub_0000000142F4AAE0(void*);   // 0x0000000142F4AAE0
float sub_0000000142F4AB10(void*);   // 0x0000000142F4AB10
bool sub_0000000142F4AB40(void*);   // 0x0000000142F4AB40
bool sub_0000000142F4AB70(void*);   // 0x0000000142F4AB70
void* sub_0000000142F4AC30(void*, void*);   // 0x0000000142F4AC30
float sub_0000000142F4AC80(void*);   // 0x0000000142F4AC80
float sub_0000000142F4ACB0(void*);   // 0x0000000142F4ACB0
float sub_0000000142F4ACE0(void*);   // 0x0000000142F4ACE0
void sub_0000000142F4BEC0(void*, unsigned char);   // 0x0000000142F4BEC0
void sub_0000000142F4BF00(Object_142F4BF00*, unsigned char);   // 0x0000000142F4BF00
void sub_0000000142F4BF40(Object_142F4BF40*, unsigned char);   // 0x0000000142F4BF40
void sub_0000000142F4BFC0(void*, unsigned char);   // 0x0000000142F4BFC0
void sub_0000000142F4C000(void*, float);   // 0x0000000142F4C000
void sub_0000000142F4C040(void*, float);   // 0x0000000142F4C040
void sub_0000000142F4C0A0(void*, unsigned char);   // 0x0000000142F4C0A0
void sub_0000000142F4C0E0(void*, unsigned char);   // 0x0000000142F4C0E0
void sub_0000000142F4C140(void*, unsigned char);   // 0x0000000142F4C140
void* sub_0000000142F4C180(void*, float, unsigned char);   // 0x0000000142F4C180
void sub_0000000142F4C1D0(void*, float);   // 0x0000000142F4C1D0
void sub_0000000142F4C220(void*, float);   // 0x0000000142F4C220
void sub_0000000142F4C270(void*, float);   // 0x0000000142F4C270
int sub_0000000142F4C3D0(void*);   // 0x0000000142F4C3D0

// 0x0000000142F1BA60
void sub_0000000142F1BA60(Object_142F1BA60* pArg1)
{
    if (sub_0000000142959C00((char const*)"Shadows", 0))
    {
        sub_00000001429968F0(16.0f);
        bool bLocal1 = sub_0000000142F4A9E0(&pArg1->n1CDE0);
        bool bLocal2 = sub_0000000142F4AA10(&pArg1->n1CDE0);
        bool bLocal3 = sub_0000000142F4AA40(&pArg1->n1CDE0);
        bool bLocal4 = sub_0000000142F4AB40(&pArg1->n1CDE0);
        sub_000000014294F280((void*)"Enable Directional Light Shadows", &bLocal4);
        Object_142F1BA60_1 tLocal5;
        tLocal5.p08 = &pArg1->n1CDE0;
        sub_0000000142F4C0A0(tLocal5.p08, bLocal4);
        bool bLocal6 = sub_0000000142F4AB70(&pArg1->n1CDE0);
        sub_000000014294F280((void*)"Enable Negative Light Shadows", &bLocal6);
        tLocal5.p10 = &pArg1->n1CDE0;
        sub_0000000142F4C0E0(tLocal5.p10, bLocal6);
        sub_000000014294F280((void*)"Enable Spot Light Cache", (bool*)(&g_0000000149A72214));
        if (g_0000000149A72214)
            sub_0000000142F4A650(&pArg1->n1CDE0);
        else
            sub_0000000142F48320(&pArg1->n1CDE0);
        int nLocal7 = sub_0000000142F4C3D0(&pArg1->n1CDE0);
        sub_0000000142952790((void*)"Shadow Quality", &nLocal7, 0, 5, (void*)"%d");
        tLocal5.p18 = &pArg1->n1CDE0;
        sub_0000000142CC67A0(tLocal5.p18, nLocal7);
        sub_000000014294F280((void*)"Enable Debug Drawing - Direct Light", &bLocal1);
        tLocal5.p20 = &pArg1->n1CDE0;
        sub_0000000142F4BEC0(tLocal5.p20, bLocal1);
        sub_000000014294F280((void*)"Enable Debug Drawing - Negative Light", &bLocal2);
        tLocal5.p28 = (Object_142F4BF00*)(&pArg1->n1CDE0);
        sub_0000000142F4BF00(tLocal5.p28, bLocal2);
        sub_000000014294F280((void*)"Enable Debug Drawing - Spot Lights", &bLocal3);
        tLocal5.p30 = (Object_142F4BF40*)(&pArg1->n1CDE0);
        sub_0000000142F4BF40(tLocal5.p30, bLocal3);
        sub_000000014294F280((void*)"Enable Spot Light Cache Debugging - Spot Lights", (bool*)(&g_000000014B023390));
        if (g_000000014B023390)
            sub_0000000142F4A680(&pArg1->n1CDE0);
        else
            sub_0000000142F48350(&pArg1->n1CDE0);
        if (sub_00000001429596E0((void*)"More Shadow Parameters", 0))
        {
            tLocal5.p38 = &pArg1->n1CDE0;
            sub_0000000142F4C140(tLocal5.p38, 1);
            tLocal5.p40 = &pArg1->n1CDE0;
            sub_0000000142F4BFC0(tLocal5.p40, 1);
            sub_0000000142997410((void*)"Character Shadow Darkness");
            tLocal5.p48 = &pArg1->n1CDE0;
            void* pLocal8;
            sub_0000000142F4AC30(tLocal5.p48, &pLocal8);
            float* pLocal9 = (float*)sub_0000000142F3A6E0(sub_0000000142F2C1F0(&pLocal8));
            tLocal5.pA8 = sub_0000000142F3A4F0(sub_0000000142F2C1F0(&pLocal8));
            sub_00000001429513A0((void*)"Darkness", pLocal9, 0.005f, 0.0f, 1.0f, (void*)"%.3f", 1.0f);
            tLocal5.p50 = &pArg1->n1CDE0;
            sub_0000000142F4C180(tLocal5.p50, *pLocal9, 1);
            float fLocal10 = sub_0000000142F4ACE0(&pArg1->n1CDE0);
            sub_00000001429513A0((void*)"Negative Near Clip Plane", &fLocal10, 0.005f, 0.0f, 1e+03f, (void*)"%.3f", 1.0f);
            tLocal5.p58 = &pArg1->n1CDE0;
            sub_0000000142F4C270(tLocal5.p58, fLocal10);
            float fLocal11 = sub_0000000142F4AC80(&pArg1->n1CDE0);
            sub_00000001429513A0((void*)"Negative Far Clip Plane", &fLocal11, 0.005f, 0.0f, 1e+03f, (void*)"%.3f", 1.0f);
            tLocal5.p60 = &pArg1->n1CDE0;
            sub_0000000142F4C1D0(tLocal5.p60, fLocal11);
            float fLocal12 = sub_0000000142F4AB10(&pArg1->n1CDE0);
            sub_00000001429513A0((void*)"Directional Near Clip Plane", &fLocal12, 0.005f, 0.0f, 1e+03f, (void*)"%.3f", 1.0f);
            tLocal5.p68 = &pArg1->n1CDE0;
            sub_0000000142F4C040(tLocal5.p68, fLocal12);
            float fLocal13 = sub_0000000142F4AAE0(&pArg1->n1CDE0);
            sub_00000001429513A0((void*)"Directional Far Clip Plane", &fLocal13, 0.005f, 0.0f, 1e+03f, (void*)"%.3f", 1.0f);
            tLocal5.p70 = &pArg1->n1CDE0;
            sub_0000000142F4C000(tLocal5.p70, fLocal13);
            float fLocal14 = sub_0000000142F4ACB0(&pArg1->n1CDE0);
            sub_00000001429513A0((void*)"Neg Light Diameter", &fLocal14, 0.005f, 0.0f, 1e+01f, (void*)"%.3f", 1.0f);
            tLocal5.p78 = &pArg1->n1CDE0;
            sub_0000000142F4C220(tLocal5.p78, fLocal14);
            sub_00000001429975D0();
            sub_0000000142959A60();
        }
        else
        {
            tLocal5.p80 = &pArg1->n1CDE0;
            sub_0000000142F4AC30(tLocal5.p80, &tLocal5);
            tLocal5.p88 = (float*)sub_0000000142F3A6E0(sub_0000000142F2C1F0(&tLocal5));
            tLocal5.pB0 = sub_0000000142F3A4F0(sub_0000000142F2C1F0(&tLocal5));
            tLocal5.p90 = &pArg1->n1CDE0;
            sub_0000000142F4C180(tLocal5.p90, *tLocal5.p88, 0);
            tLocal5.p98 = &pArg1->n1CDE0;
            sub_0000000142F4C140(tLocal5.p98, 0);
            tLocal5.pA0 = &pArg1->n1CDE0;
            sub_0000000142F4BFC0(tLocal5.pA0, 0);
        }
        sub_00000001429969A0(16.0f);
    }
}
