// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142C9F520;
struct Object_142DE8E30;
struct Object_142EF6690;
struct Object_142EF6F70;
struct Object_142EF6F70_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14315C9E0;
struct Object_143171650_1;
struct Object_143171DA0_1;
struct Object_14318BF80;
struct Object_14318BF80_1;
struct Object_143199060;
struct Object_143199060_1;
struct Object_143199AC0;
struct Object_143199AC0_1;
struct Object_143198260;
struct Object_143198260_1;
struct Object_143198260_2;
struct Object_143198260_3;
struct Object_143198260_4;
struct Object_143198260_5;
struct Object_143198260_6;
struct Object_143198260_7;
struct Object_143198260_8;
struct Object_143198260
{
    Object_143198260_5* p00;            // 0x00
    char _unk0x08[0x50];
    int n58;                            // 0x58
};
struct Object_143198260_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143198260_2
{
    void* p00;                          // 0x00
};
struct Object_143198260_3
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x8];
    int n64;                            // 0x64
    char _unk0x68[0x24];
    float f8C;                          // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x57];
    void* pF0;                          // 0xF0
    char _unk0xF8[0xF8];
    int n1F0;                           // 0x1F0
    char _unk0x1F4[0x3C];
    float f230;                         // 0x230
};
struct Object_143198260_4
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x17];
    long long a1C0[1];
};
struct Object_143198260_5
{
    int n00;                            // 0x00
};
struct Object_143198260_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Object_143198260_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Range_143198260
{
    int n00;
    int n04;
    int n08;
    int n0C;
};
struct Draw_143198260
{
    int n00;
    int n04;
    int a08[3];
};
struct Object_143198260_8
{
    Range_143198260 range;              // 0x00
    char _unk0x10[0x44];
    float f54;                          // 0x54
    float f58;                          // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    float f64;                          // 0x64
    int n68;                            // 0x68
    char _unk0x6C[0xC];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};

void* c_str(void*);   // 0x000000014033DC20
void sub_0000000142C9F520(Object_142C9F520*);   // 0x0000000142C9F520
enum class Stage_143198260 : int { A = 1, B = 2 };
Stage_143198260 CombineStages(Stage_143198260, Stage_143198260);   // 0x00000001413A2C50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int ToInt(Stage_143198260);   // 0x0000000142CAAB00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142B86F60(void*, void*, Stage_143198260);   // 0x0000000142B86F60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Renderer
{
    static Renderer* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs the caller takes 8 bytes
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F70(Object_142EF6F70_1*, Object_142EF6F70*);   // 0x0000000142EF6F70
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_000000014315C4B0(Object_14315C9E0*, void**, void*, unsigned char);   // 0x000000014315C4B0
void* sub_0000000143171650(Object_143171650_1*);   // 0x0000000143171650
float sub_0000000143171DA0(Object_143171DA0_1*);   // 0x0000000143171DA0
bool sub_0000000143183650(void*, unsigned short);   // 0x0000000143183650
void sub_000000014318BF80(Object_14318BF80_1*, Object_14318BF80*);   // 0x000000014318BF80
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void* sub_0000000143192040(void*);   // 0x0000000143192040
void sub_0000000143199060(void*, Object_143199060*, void*, Object_143199060_1*, unsigned char, int*, void*, int);   // 0x0000000143199060
void sub_0000000143199170(void*, void*, void*, void*, unsigned char, void*, void*, int);   // 0x0000000143199170
void sub_0000000143199280(void*, void*, void*, void*, unsigned char, void*, void*, int);   // 0x0000000143199280
void* sub_0000000143199740(void**, void*, void*, void*, unsigned char);   // 0x0000000143199740
void sub_0000000143199AC0(void*, Object_143199AC0*, void*, Object_143199AC0_1*, unsigned char);   // 0x0000000143199AC0

// 0x0000000143198260
bool sub_0000000143198260(Object_143198260_4* pArg1, Object_143198260* pArg2, void* pArg3, int nArg4, void* pArg5, Object_143198260_1* pArg6)
{
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_default_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    void* pLocal1 = pArg6->p10;
    Object_143198260_3* pLocal2 = (Object_143198260_3*)((Object_143198260_2*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)pArg3)))->p00;
    void* pLocal3 = sub_0000000143171650((Object_143171650_1*)pLocal2);
    if (!pLocal3)
    {
        return true;
    }
    void* pLocal4 = sub_0000000142D6B9A0(pLocal3, pArg5);
    if (pLocal4)
    {
        void* pLocal5 = pArg6->p00;
        void* pLocal6 = pLocal2->pF0;
        void* pLocal7 = c_str(&pLocal2->n98);
        void* pLocal8;
        sub_0000000143199740(&pLocal8, pLocal5, pLocal7, pLocal6, 1);
        sub_000000014315C4B0((Object_14315C9E0*)pLocal4, (void**)pArg6, pLocal1, 0);
        void* pLocal9 = &pArg1->n1A8;
        Object_143198260_6* pLocal10 = (Object_143198260_6*)sub_0000000143192040(sub_0000000143191E40(pLocal9, (void*)(long long)nArg4));
        sub_0000000142EF6690((Object_142EF6690*)pLocal5, 5, (void*)pArg1->a1C0[pArg2->p00->n00]);
        sub_0000000143199AC0(pArg1, (Object_143199AC0*)pArg2, pLocal5, (Object_143199AC0_1*)(&pArg1->nB0), pArg1->n58);
        sub_0000000143199AC0(pArg1, (Object_143199AC0*)pArg2, pLocal5, (Object_143199AC0_1*)(&pLocal10->n08), pArg1->n58);
        int nLocal11 = 0;
        sub_0000000143199170(pArg1, pArg2, pLocal5, &pArg1->nC0, 56, &nLocal11, (void*)"ATTR", 0);
        sub_0000000143199170(pArg1, pArg2, pLocal5, &pLocal10->n18, 56, &nLocal11, (void*)"ATTR", 0);
        if (sub_0000000143183650(pLocal2, 8))
        {
            sub_0000000143199170(pArg1, pArg2, pLocal5, &pArg1->nD8, 56, &nLocal11, (void*)"ATTR", 1);
            sub_0000000143199170(pArg1, pArg2, pLocal5, &pLocal10->n30, 56, &nLocal11, (void*)"ATTR", 1);
            sub_0000000143199280(pArg1, pArg2, pLocal5, &pArg1->nF0, 56, &nLocal11, (void*)"ATTR", 2);
            sub_0000000143199280(pArg1, pArg2, pLocal5, &pLocal10->n48, 56, &nLocal11, (void*)"ATTR", 2);
        }
        if (sub_0000000143183650(pLocal2, 128) || sub_0000000143183650(pLocal2, 32))
        {
            if (sub_0000000143183650(pLocal2, 128))
            {
            }
            else if (sub_0000000143183650(pLocal2, 32))
            {
            }
            if (sub_0000000143183650(pLocal2, 1))
            {
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pArg1->n138, 56, &nLocal11, (void*)"ATTR", 3);
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pArg1->n150, 56, &nLocal11, (void*)"ATTR", 4);
                sub_0000000143199280(pArg1, pArg2, pLocal5, &pLocal10->n60, 56, &nLocal11, (void*)"ATTR", 4);
                ++nLocal11;
            }
            else if (sub_0000000143183650(pLocal2, 2))
            {
                sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n108), 45, &nLocal11, (void*)"ATTR", 3);
                sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n120), 45, &nLocal11, (void*)"ATTR", 4);
            }
            else
            {
                sub_0000000143199060(pArg1, (Object_143199060*)pArg2, pLocal5, (Object_143199060_1*)(&pArg1->n108), 45, &nLocal11, (void*)"ATTR", 3);
                nLocal11 += 2;
            }
        }
        Stage_143198260 stages = CombineStages(Stage_143198260::A, Stage_143198260::B);
        Object_143198260_7 tLocal12;
        sub_0000000142F002A0((Object_142F002A0*)pLocal1, (Object_142F002A0_3*)(&tLocal12), 296, 256, 0);
        Object_143198260_8* pLocal13 = (Object_143198260_8*)tLocal12.p08;
        pLocal13->range = Range_143198260{ 0, pLocal2->n64, 0, 0 };
        pLocal13->f54 = pLocal2->f230;
        pLocal13->f58 = pLocal2->f8C;
        pLocal13->n5C = ToInt(stages);
        pLocal13->f64 = sub_0000000143171DA0((Object_143171DA0_1*)pLocal2);
        pLocal13->n68 = pLocal2->n1F0;
        pLocal13->n78 = pLocal2->n58;
        pLocal13->n7C = pArg1->n48;
        pLocal13->n80 = pArg1->n54;
        sub_000000014318BF80((Object_14318BF80_1*)pArg1, (Object_14318BF80*)pLocal13);
        sub_0000000142EF66F0(pLocal5, 7, tLocal12.p00, tLocal12.n10, 296);
        sub_0000000142EF66F0(pLocal5, 21, tLocal12.p00, tLocal12.n10, 296);
        Renderer* renderer = Renderer::GetInstance();
        sub_0000000142B86F60(renderer, pArg6, stages);
        Draw_143198260 draw = { pArg1->n50, 1 };
        sub_0000000142EF6F70((Object_142EF6F70_1*)pLocal5, (Object_142EF6F70*)(&draw));
        sub_0000000142C9F520((Object_142C9F520*)(&pLocal8));
    }
    return true;
}
