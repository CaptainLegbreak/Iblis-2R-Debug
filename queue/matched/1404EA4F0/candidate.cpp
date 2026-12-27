// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404EFCB0;
struct sub_0000000142E707A0_Record;
struct Object_1404EA4F0;
struct Object_1404EA4F0_1;
struct Object_1404EA4F0_2;
struct Object_1404EA4F0_3;
struct Object_1404EA4F0_4;
struct Object_1404EA4F0_5;
struct Object_1404EA4F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
};
struct Object_1404EA4F0_1
{
    char _unk0x00[0x344];
    unsigned int n344;                  // 0x344
};
struct Object_1404EA4F0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
};
struct Object_1404EA4F0_3
{
    void* _unk0x00[2];
};
struct Object_1404EA4F0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404EA4F0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct Static_1404EDDE0
{
    ~Static_1404EDDE0();   // 0x00000001404EDDE0
    void* _unk0x00[1];
};
extern char g_0000000145C11B00[];   // 0x0000000145C11B00
extern char g_0000000149D67758[];   // 0x0000000149D67758
extern bool g_0000000149D6779B;   // 0x0000000149D6779B
extern char g_0000000149D68390[];   // 0x0000000149D68390
extern char g_0000000149D68394[];   // 0x0000000149D68394
extern char g_0000000149D68398[];   // 0x0000000149D68398
extern char g_0000000149D6839C[];   // 0x0000000149D6839C
extern char g_0000000149D683A0[];   // 0x0000000149D683A0
extern char g_0000000149D683A4[];   // 0x0000000149D683A4
extern char g_0000000149D683B0[];   // 0x0000000149D683B0
extern char g_0000000149D683C0[];   // 0x0000000149D683C0
extern char g_0000000149D683D0[];   // 0x0000000149D683D0
extern char g_0000000149D683E0[];   // 0x0000000149D683E0
extern char g_0000000149D683F0[];   // 0x0000000149D683F0
extern char g_0000000149D68400[];   // 0x0000000149D68400
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
float sub_0000000140411050(float);   // 0x0000000140411050
float sub_00000001404205A0(float);   // 0x00000001404205A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404EBE50(int, int);   // 0x00000001404EBE50
void sub_00000001404EBFE0(void*, float, void*, int, int);   // 0x00000001404EBFE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
void sub_00000001404ED9F0(void*, void*);   // 0x00000001404ED9F0
void sub_00000001404EDA80(void*, void*, void*);   // 0x00000001404EDA80
bool sub_00000001404EE180(void*, void*);   // 0x00000001404EE180
void sub_00000001404EE5A0(void*, void*, float);   // 0x00000001404EE5A0
float sub_00000001404EE7B0(void*, void*);   // 0x00000001404EE7B0
void* sub_00000001404EEF80(Object_1404EFCB0*);   // 0x00000001404EEF80
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001404EFCB0(Object_1404EFCB0*);   // 0x00000001404EFCB0
void* sub_00000001404F0E10(Object_1404EFCB0*);   // 0x00000001404F0E10
void sub_00000001404F1070(void*, void*);   // 0x00000001404F1070
float sub_0000000141003FB0();   // 0x0000000141003FB0
void sub_0000000141004030(float*, float*, float);   // 0x0000000141004030
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E86660();   // 0x0000000142E86660

extern char g_0000000145C11AC0[];   // 0x0000000145C11AC0
extern char g_0000000145C11AE0[];   // 0x0000000145C11AE0
extern char g_0000000145C11AF0[];   // 0x0000000145C11AF0

// 0x00000001404EA4F0
void sub_00000001404EA4F0()
{
    Object_1404EA4F0_1* pLocal1 = (Object_1404EA4F0_1*)sub_0000000142B782F0();
    Object_1404EA4F0_2* pLocal2 = (Object_1404EA4F0_2*)(&((Object_1404EA4F0*)pLocal1)[pLocal1->n344].nB8);
    static Static_1404EDDE0 s_t149D68430;
    int nLocal4;
    float fLocal3 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal4, &pLocal2->n18));
    int nLocal6;
    float fLocal5 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal6, &pLocal2->nB0));
    int nLocal8;
    float fLocal7 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal8, &pLocal2->nB8));
    float fLocal9 = fLocal3 - (fLocal5 + fLocal7);
    int nLocal11;
    float fLocal10 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal11, &pLocal2->n68));
    int nLocal13;
    float fLocal12 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal13, &pLocal2->n70));
    float fLocal14 = fLocal10 + fLocal12;
    void* pLocal15;
    sub_00000001403EF270(&pLocal15);
    Object_1404EA4F0_3 tLocal16;
    sub_00000001404EDA80(&tLocal16, &pLocal15, &fLocal3);
    void* pLocal17;
    sub_00000001404ED9F0(&pLocal17, &pLocal15);
    if (g_0000000149D6779B)
    {
        float aLocal18[] = { fLocal3, fLocal9, fLocal10, sub_0000000142E86660() };
        sub_00000001404F1070(g_0000000149D67758, aLocal18);
    }
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68390, fLocal3);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68394, fLocal9);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D68398, fLocal7);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D6839C, fLocal5);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D683A0, fLocal14);
    sub_0000000141004030(&fLocal3, (float*)g_0000000149D683A4, fLocal12);
    float fLocal19 = sub_00000001404EE7B0(&tLocal16, &s_t149D68430);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683B0, fLocal3);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683C0, fLocal9);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683D0, fLocal7);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683E0, fLocal5);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D683F0, fLocal14);
    sub_00000001404EE5A0(&pLocal17, g_0000000149D68400, fLocal12);
    float fLocal20 = *(float*)g_0000000149D68390 > 0.0f ? 1000.0f / *(float*)g_0000000149D68390 : 0.0f;
    void* pLocal21 = 1.0f > sub_0000000142E86660() ? (void*)g_0000000145C11B00 : g_0000000145C11AF0;
    void* pLocal22 = pLocal21;
    int nLocal23 = 10;
    int nLocal24 = 100;
    int nLocal25 = 10;
    float fLocal26 = sub_0000000140411050(sub_0000000141003FB0());
    nLocal24 *= (int)fLocal26;
    sub_00000001404EBFE0((void*)"FPS: %.2f ", fLocal20, (void*)"", nLocal23, nLocal25);
    sub_00000001404EBFE0((void*)"(%.1f)", *(float*)g_0000000149D683B0 > 0.0f ? 1000.0f / *(float*)g_0000000149D683B0 : 0.0f, (void*)"", nLocal24, nLocal25);
    sub_00000001404EBFE0((void*)"[%.1f", fLocal19, (void*)"", nLocal24 + (int)fLocal26 * 50, nLocal25);
    if (!sub_00000001404EFCB0((Object_1404EFCB0*)(&s_t149D68430)))
    {
        void* pLocal27 = sub_00000001404F0E10((Object_1404EFCB0*)(&s_t149D68430));
        void* pLocal28 = sub_00000001404EEF80((Object_1404EFCB0*)(&s_t149D68430));
        if (sub_00000001404EE180(pLocal27, pLocal28))
        {
            void* pLocal29 = &((Object_1404EA4F0_4*)sub_00000001404F0E10((Object_1404EFCB0*)(&s_t149D68430)))->n08;
            void* pLocal30 = &((Object_1404EA4F0_5*)sub_00000001404EEF80((Object_1404EFCB0*)(&s_t149D68430)))->n08;
            void* pLocal32;
            float fLocal31 = (float)(long long)sub_0000000140347B20(sub_00000001404ED0E0(&pLocal32, pLocal30, pLocal29)) / 1e+09f;
            fLocal31 = 10.0f > sub_00000001404205A0(fLocal31 + 0.0500000007f) ? fLocal31 / 10.0f : fLocal31;
            sub_00000001404EBFE0((void*)"@ %.1f s]", fLocal31, g_0000000145C11AC0, nLocal24 + (int)fLocal26 * 100, nLocal25);
        }
    }
    nLocal25 += (int)fLocal26 * 20;
    sub_00000001404EBFE0((void*)"CPU: %.1f", *(float*)g_0000000149D68394, g_0000000145C11AE0, nLocal23, nLocal25);
    sub_00000001404EBFE0((void*)"(%.1f)", *(float*)g_0000000149D683C0, g_0000000145C11AE0, nLocal24, nLocal25);
    nLocal25 += (int)fLocal26 * 20;
    sub_00000001404EBFE0((void*)"GPU: %.1f", *(float*)g_0000000149D683A0, pLocal22, nLocal23, nLocal25);
    sub_00000001404EBFE0((void*)"(%.1f)", *(float*)g_0000000149D683F0, pLocal22, nLocal24, nLocal25);
    nLocal25 += (int)fLocal26 * 20;
    if (1.0 > (double)sub_0000000142E86660())
    {
        sub_00000001404EBE50(nLocal23, nLocal25);
    }
}
