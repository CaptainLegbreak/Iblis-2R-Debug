// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14112F1D0_1;
struct Object_142EC0710;
struct sub_0000000142E707A0_Record;
struct Object_141418440;
struct Object_141418440_1;
struct Object_141418440_2;
struct Object_141418440_3;
struct Object_141418440_4;
struct Object_141418440_5;
struct Object_141418440_6;
struct Object_141418440_7;
struct Object_141418440_8;
struct Object_141418440
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_141418440_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[3];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[3];
};
struct Object_141418440_2
{
    void* p00;                          // 0x00
};
struct Object_141418440_3
{
    long long _unk0x00[5753];
};
struct Object_141418440_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xD3];
    unsigned int nD4;                   // 0xD4
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    void* pF0;                          // 0xF0
};
struct Object_141418440_5
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_141418440_6
{
    long long _unk0x00[3];
};
struct Object_141418440_7
{
    void* _unk0x00[3];
};
struct Object_141418440_8
{
    void* _unk0x00[3];
};

extern void* g_000000014AA5ADD0;   // 0x000000014AA5ADD0
extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
extern char g_000000014AA5AE80[];   // 0x000000014AA5AE80
extern char g_000000014AA75628[];   // 0x000000014AA75628
extern char g_000000014AAB1678[];   // 0x000000014AAB1678
extern char g_000000014AAB16A8[];   // 0x000000014AAB16A8
extern void* g_000000014AAB16C0;   // 0x000000014AAB16C0
extern int g_000000014AAB16C8;   // 0x000000014AAB16C8
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014038CC30(void*, int);   // 0x000000014038CC30
// iblis: differs the result is used here
void sub_000000014112F1D0(Object_14112F1D0_1*, void*);   // 0x000000014112F1D0
void sub_000000014141D390(void*, void*);   // 0x000000014141D390
bool sub_000000014141EF40(void*);   // 0x000000014141EF40
void* sub_000000014141F050(void*, void*);   // 0x000000014141F050
void sub_000000014141F0E0(void*, void*, void*);   // 0x000000014141F0E0
void* sub_000000014141F2F0(void*, void*, void*);   // 0x000000014141F2F0
void* sub_000000014141F450(void*);   // 0x000000014141F450
void sub_000000014141F580(void*);   // 0x000000014141F580
void sub_0000000141420140(void*, void*, void*);   // 0x0000000141420140
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0710(Object_142EC0710*, void*);   // 0x0000000142EC0710
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141418440
void sub_0000000141418440(unsigned char nArg1)
{
    Object_141418440_1 tLocal2;
    if (nArg1)
    {
        void* pLocal1 = ((Object_141418440*)sub_000000014141F050(g_000000014AAB1678, &tLocal2))->p00;
        sub_0000000141420140(g_000000014AAB1678, pLocal1, g_000000014AAB16A8);
    }
    Object_141418440_5* pLocal3 = (Object_141418440_5*)sub_0000000142B782F0();
    while ((nArg1 || g_000000014AAB16C0 > g_000000014AA5ADD0) && !sub_000000014141EF40(g_000000014AAB1678))
    {
        Object_141418440_4* pLocal4 = (Object_141418440_4*)((Object_141418440_2*)sub_000000014141F450(g_000000014AAB1678))->p00;
        void* pLocal5 = (Object_141418440_3*)g_000000014AA5AE80 + g_000000014AAB16C8;
        sub_000000014112F1D0((Object_14112F1D0_1*)pLocal5, &pLocal4->n00);
        void* pLocal6 = g_000000014AAB16C0;
        void* pLocal7 = sub_000000014033DF70(&pLocal4->n00);
        LogWrite("SpriteCache", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismUI.cpp", 169, "Unloading %s, VRAM usage %ld", pLocal7, pLocal6);
        void* pLocal8 = &pLocal3->n348;
        sub_0000000142EC03D0(pLocal8, pLocal4->pE8);
        void* pLocal9 = &pLocal3->n348;
        sub_0000000142EC0770(pLocal9, pLocal4->pE0);
        void* pLocal10 = &pLocal3->n348;
        sub_0000000142EC0710((Object_142EC0710*)pLocal10, pLocal4->pD8);
        g_000000014AAB16C0 = (char*)g_000000014AAB16C0 - (unsigned long long)pLocal4->nD4;
        void* pLocal11 = pLocal4->pF0;
        void* pLocal12;
        if (pLocal11)
        {
            pLocal12 = sub_000000014038CC30(pLocal11, 1);
        }
        else
        {
            pLocal12 = 0;
        }
        sub_000000014141F580(g_000000014AAB1678);
        Object_141418440_7 tLocal13;
        *(Object_141418440_6*)(&tLocal2.n08) = *(Object_141418440_6*)sub_000000014141F2F0(g_000000014AA75628, &tLocal13, &pLocal4->n00);
        *(Object_141418440_6*)(&tLocal2.n28) = *(Object_141418440_6*)(&tLocal2.n08);
        Object_141418440_8 tLocal14;
        sub_000000014141F0E0(g_000000014AA75628, &tLocal14, &tLocal2.n28);
        sub_000000014141D390(g_000000014AA5ADE0, pLocal4);
    }
}
