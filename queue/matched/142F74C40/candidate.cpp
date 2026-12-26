// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_142F9ED40;
struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_142E76B10;
struct Object_142E81080;
struct Object_142EF64C0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F9FBC0_1;
struct Object_14379B630_2;
struct sub_0000000142E6F140_Object;
struct sub_0000000142EF6520_Object;
struct Object_142F74C40;
struct Object_142F74C40_1;
struct Object_142F74C40_2;
struct Object_142F74C40_3;
struct Object_142F74C40_4;
struct Object_142F74C40_5;
struct Object_142F74C40_6;
struct Object_142F74C40_7;
struct Object_142F74C40_8;
struct Object_142F74C40_9;
struct Object_142F74C40_10;
struct Object_142F74C40_9;
struct Object_142F74C40_12;
struct Object_142F74C40_13;
struct Object_142F74C40_12;
struct Object_142F74C40_15;
struct Object_142F74C40_16;
struct Object_142F74C40_16;
struct Object_142F74C40
{
    void* _unk0x00[2];
};
struct Object_142F74C40_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142F74C40_2
{
    char _unk0x00[0x6B0];
    int n6B0;                           // 0x6B0
    int n6B4;                           // 0x6B4
    char _unk0x6B8[0x218];
    unsigned char n8D0;                 // 0x8D0
    char _unk0x8D1[0x1BF];
    unsigned char nA90;                 // 0xA90
    char _unk0xA91[0x200];
    unsigned char nC91;                 // 0xC91
    char _unk0xC92[0x3E];
    unsigned char nCD0;                 // 0xCD0
    char _unk0xCD1[0x12F];
    int nE00;                           // 0xE00
};
struct Object_142F74C40_3
{
    long long _unk0x00[62];
};
struct Object_142F74C40_4
{
    void* p00;                          // 0x00
};
struct Object_142F74C40_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x43];
    int nC4;                            // 0xC4
    char _unk0xC8[0x48];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                 // 0x118
};
struct Object_142F74C40_6
{
    void* _unk0x00[2];
};
struct Object_142F74C40_7
{
    void* _unk0x00[2];
};
struct Object_142F74C40_8
{
    void* _unk0x00[2];
};
struct Object_142F74C40_9
{
    long long _unk0x00[8];
};
struct Object_142F74C40_10
{
    void* _unk0x00[8];
};
struct Object_142F74C40_12
{
    void* _unk0x00[3];
};
struct Object_142F74C40_13
{
    void* _unk0x00[3];
};
struct Object_142F74C40_15
{
    void* _unk0x00[2];
};
struct Object_142F74C40_16
{
    void* _unk0x00[2];
};

struct Array_142F9ED40
{
    Element_142F9ED40& operator[](unsigned long long);   // 0x0000000142F9ED40
    void* _unk0x00[1];
};
extern char g_0000000147B8BB08[];   // 0x0000000147B8BB08
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0
void* sub_0000000142E75E50(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E75E50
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
void* sub_0000000142F83C20(void*, void*);   // 0x0000000142F83C20
void* sub_0000000142F9EF40(void*, void*);   // 0x0000000142F9EF40
void* sub_0000000142F9FBC0(Object_142F9FBC0_1*, void*, float);   // 0x0000000142F9FBC0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void SubmitDrawCalls(void**, void*, void*);   // 0x00000001431E6570
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

namespace SpotLightShadows {

struct Frame_142F74C40_1
{
    int nLocal6;
    Object_142F74C40_5* pLocal8;
    void* pLocal21;
    void* pLocal26;
    void* pLocal2;
    void* pLocal4;
    void* pLocal3;
    void* pLocal5;
    void* pLocal7;
    void* pLocal10;
    void* pLocal11;
    void* pLocal13;
    void* pLocal16;
    void* pLocal17;
    void* pLocal23;
    void* pLocal24;
    void* pLocal28;
    void* pLocal25;
    void* pLocal29;
    void* pLocal30;
    void* pLocal18;
    void* pLocal33;
    void* pLocal36;
    void* pLocal38;
    void* pLocal37;
    char _unk25[8];
    Object_142F74C40_16 tLocal35;
    Object_142F74C40 tLocal1;
    Object_142F74C40_12 tLocal32;
    Object_142F74C40_6 tLocal12;
    Object_142F74C40_7 tLocal14;
    Object_142F74C40_8 tLocal15;
    Object_142F74C40_15 tLocal34;
    Object_142F74C40_13 tLocal31;
    Object_142F74C40_10 tLocal19;
};

// 0x0000000142F74C40
void DrawStaticShadowMaps(Object_142F74C40_2* pArg1, Object_142F74C40_1* pArg2, void* pArg3)
{
    Frame_142F74C40_1 tFrame1;
    ZoneScoped((Object_14033A3B0*)(&tFrame1.tLocal1), g_0000000147B8BB08, 1);
    tFrame1.pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(tFrame1.pLocal2, -1, "SpotLights Cache");
    tFrame1.pLocal3 = sub_0000000142EF8B50();
    tFrame1.pLocal4 = pArg2->p00;
    sub_0000000142EF9590(tFrame1.pLocal3, tFrame1.pLocal4, (void*)"SpotLights Cache", 0, 0);
    tFrame1.pLocal5 = &pArg1->n8D0;
    sub_00000001430C1AF0(tFrame1.pLocal5, pArg2, 9);
    tFrame1.nLocal6 = 0;
    for (; tFrame1.nLocal6 < pArg1->nE00; ++tFrame1.nLocal6)
    {
        tFrame1.pLocal7 = &pArg1->nCD0;
        tFrame1.pLocal8 = (Object_142F74C40_5*)&((Array_142F9ED40*)tFrame1.pLocal7)->operator[]((long long)tFrame1.nLocal6);
        Object_142F74C40_3 tLocal9;
        sub_000000014101D2E0((Object_14101D2E0*)(&tLocal9));
        tFrame1.pLocal10 = &pArg1->nA90;
        tFrame1.pLocal11 = sub_0000000142E81080((Object_142E81080*)(&tLocal9), &tFrame1.tLocal12, ((Object_142F74C40_4*)sub_0000000142F9EF40(tFrame1.pLocal10, (void*)(long long)tFrame1.pLocal8->nC4))->p00);
        tFrame1.pLocal13 = sub_0000000142F9FBC0((Object_142F9FBC0_1*)tFrame1.pLocal11, &tFrame1.tLocal14, 0.0f);
        sub_0000000142E81520(tFrame1.pLocal13, &tFrame1.tLocal15);
        tFrame1.pLocal16 = pArg2->p00;
        sub_0000000142EF4E30(tFrame1.pLocal16, -1, "SpotLights Cache");
        tFrame1.pLocal17 = pArg2->p00;
        sub_0000000142EF64C0((Object_142EF64C0*)tFrame1.pLocal17, &tLocal9);
        if (tFrame1.pLocal8->n110 && pArg1->nC91)
        {
            tFrame1.pLocal18 = pArg2->p10;
            Object_142F74C40_9 tLocal20;
            tLocal20 = *(Object_142F74C40_9*)bcInverse44((Object_14379B630_2*)(&tFrame1.tLocal19), &tFrame1.pLocal8->n00);
            *(int*)((char*)&tFrame1.pLocal21 + 0) = pArg1->n6B0;
            (*(int*)((char*)&tFrame1.pLocal21 + 4)) = pArg1->n6B4;
            tFrame1.pLocal23 = tFrame1.pLocal21;
            tFrame1.pLocal24 = tFrame1.pLocal23;
            tFrame1.pLocal25 = tFrame1.pLocal24;
            *(int*)((char*)&tFrame1.pLocal26 + 0) = pArg1->n6B0;
            (*(int*)((char*)&tFrame1.pLocal26 + 4)) = pArg1->n6B4;
            tFrame1.pLocal28 = tFrame1.pLocal26;
            tFrame1.pLocal29 = tFrame1.pLocal28;
            tFrame1.pLocal30 = sub_0000000142E6E5B0((sub_0000000142E6F140_Object*)pArg3);
            tFrame1.tLocal32 = *(Object_142F74C40_12*)sub_0000000142E75E50(&tFrame1.tLocal31, tFrame1.pLocal18, tFrame1.pLocal30, &tFrame1.pLocal8->n00, &tFrame1.pLocal8->n40, &tFrame1.pLocal8->n80, &tFrame1.pLocal8->n80, &tLocal20, tFrame1.pLocal29, tFrame1.pLocal25, 0);
            sub_0000000142E76B10(pArg2->p00, (Object_142E76B10*)(&tFrame1.tLocal32));
            tFrame1.pLocal33 = &tFrame1.tLocal34;
            tFrame1.tLocal35 = *(Object_142F74C40_16*)sub_0000000142F83C20(tFrame1.pLocal33, &tFrame1.pLocal8->n118);
            SubmitDrawCalls((void**)pArg2, &tFrame1.tLocal35, (void*)65536);
        }
        sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg2->p00);
        sub_0000000142EF4D80(pArg2->p00);
    }
    tFrame1.pLocal36 = &pArg1->n8D0;
    sub_00000001430C1AF0(tFrame1.pLocal36, pArg2, 12);
    tFrame1.pLocal37 = sub_0000000142EF8B50();
    tFrame1.pLocal38 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)tFrame1.pLocal37, (Object_142EF9930*)tFrame1.pLocal38);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tFrame1.tLocal1);
}
}
