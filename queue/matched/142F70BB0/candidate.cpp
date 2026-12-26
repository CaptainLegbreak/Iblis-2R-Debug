// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F9FBC0_1;
struct sub_0000000142E6F140_Object;
struct sub_0000000142EF6520_Object;
struct Object_142F70BB0;
struct Object_142F70BB0_1;
struct Object_142F70BB0_2;
struct Object_142F70BB0_3;
struct Object_142F70BB0_4;
struct Object_142F70BB0_5;
struct Object_142F70BB0_6;
struct Object_142F70BB0_7;
struct Object_142F70BB0_8;
struct Object_142F70BB0_8;
struct Object_142F70BB0_10;
struct Object_142F70BB0_11;
struct Object_142F70BB0_12;
struct Object_142F70BB0_12;
struct Object_142F70BB0_14;
struct Object_142F70BB0
{
    void* _unk0x00[2];
};
struct Object_142F70BB0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142F70BB0_2
{
    long long _unk0x00[62];
};
struct Object_142F70BB0_3
{
    void* p00;                          // 0x00
};
struct Object_142F70BB0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xF3];
    float f194;                         // 0x194
    unsigned char n198;                 // 0x198
    char _unk0x199[0x4F];
    int n1E8;                           // 0x1E8
};
struct Object_142F70BB0_5
{
    void* _unk0x00[2];
};
struct Object_142F70BB0_6
{
    void* _unk0x00[2];
};
struct Object_142F70BB0_7
{
    void* _unk0x00[2];
};
struct Object_142F70BB0_8
{
    long long _unk0x00[8];
};
struct Object_142F70BB0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F70BB0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F70BB0_12
{
    Object_142F70BB0_12() = default;
    Object_142F70BB0_12(int, int, int);
    void* _unk0x00[3];
};
struct Object_142F70BB0_14
{
    long long _unk0x00[2];
};

extern char g_0000000147B8BAB8[];   // 0x0000000147B8BAB8
extern char g_000000014B024140[];   // 0x000000014B024140
extern int g_000000014B024158;   // 0x000000014B024158
extern int g_000000014B02415C;   // 0x000000014B02415C
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
Object_142F70BB0_12 sub_0000000142E75E50(void*, void*, void*, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E75E50
// iblis: differs it hands back a struct
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
void* sub_0000000142F9FBC0(Object_142F9FBC0_1*, void*, float);   // 0x0000000142F9FBC0
void SubmitDrawCalls(void**, Object_142F70BB0_14, void*);   // 0x00000001431E6570
// iblis: differs a struct is passed by value
Object_142F70BB0_8 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

namespace DirectLightShadows { void Render(Object_142F70BB0_4* pArg1, Object_142F70BB0_1* pArg2, void* pArg3, void* pArg4, void* pArg5); }
// 0x0000000142F70BB0
void DirectLightShadows::Render(Object_142F70BB0_4* pArg1, Object_142F70BB0_1* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142F70BB0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B8BAB8, 1);
    void* pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(pLocal2, -1, (char const*)(pArg4 == (void*)0x4000 ? (void*)"NegativeDirectionalLight" : (void*)"DirectionalLight"));
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4;
    if (pArg4 == (void*)0x4000)
    {
        pLocal4 = (void*)"NegativeDirectionalLight";
    }
    else
    {
        pLocal4 = (void*)"DirectionalLight";
    }
    void* pLocal5 = pArg2->p00;
    sub_0000000142EF9590(pLocal3, pLocal5, pLocal4, 0, 0);
    Object_142F70BB0_2 tLocal6;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal6));
    Object_142F70BB0_5 tLocal8;
    void* pLocal7 = sub_0000000142E81080((Object_142E81080*)(&tLocal6), &tLocal8, ((Object_142F70BB0_3*)sub_0000000142F9EF40(g_000000014B024140, (void*)(long long)pArg1->n1E8))->p00);
    Object_142F70BB0_6 tLocal10;
    void* pLocal9 = sub_0000000142F9FBC0((Object_142F9FBC0_1*)pLocal7, &tLocal10, 0.0f);
    Object_142F70BB0_7 tLocal11;
    sub_0000000142E81520(pLocal9, &tLocal11);
    void* pLocal12 = pArg2->p00;
    sub_0000000142EF64C0((Object_142EF64C0*)pLocal12, &tLocal6);
    if (pArg1->n198 && (double)pArg1->f194 > 0.0)
    {
        void* pLocal13 = pArg2->p10;
        Object_142F70BB0_8 tLocal14 = bcInverse44(&pArg1->n60);
        Object_142F70BB0_10 tLocal15;
        tLocal15.n00 = g_000000014B024158;
        tLocal15.n04 = g_000000014B02415C;
        void* pLocal16 = (void*)(*(long long*)((char*)&tLocal15 + 0));
        Object_142F70BB0_11 tLocal17;
        tLocal17.n00 = g_000000014B024158;
        tLocal17.n04 = g_000000014B02415C;
        void* pLocal18 = (void*)(*(long long*)((char*)&tLocal17 + 0));
        void* pLocal19 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg3);
        Object_142F70BB0_12 tLocal20;
        tLocal20 = sub_0000000142E75E50(pLocal13, pLocal19, &pArg1->n60, &pArg1->n20, &pArg1->nA0, &pArg1->nA0, &tLocal14, pLocal18, pLocal16, 0);
        sub_0000000142E76B10(pArg2->p00, (Object_142E76B10*)(&tLocal20));
        SubmitDrawCalls((void**)pArg2, *(Object_142F70BB0_14*)pArg5, pArg4);
    }
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg2->p00);
    void* pLocal21 = sub_0000000142EF8B50();
    void* pLocal22 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal21, (Object_142EF9930*)pLocal22);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
