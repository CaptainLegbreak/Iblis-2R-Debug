// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E69DF0_1;
struct Object_142EE5570;
struct Object_142EE5B50;
struct Object_142EEDC10;
struct Object_142EEE260;
struct Object_142ED1FA0;
struct Object_142ED1FA0_1;
struct Object_142ED1FA0_2;
struct Object_142ED1FA0_3;
struct Object_142ED1FA0_4;
struct Object_142ED1FA0_5;
struct Object_142ED1FA0_6;
struct Object_142ED1FA0
{
    void* _unk0x00[4];
};
struct Object_142ED1FA0_1
{
    long long _unk0x00[1100];
};
struct Object_142ED1FA0_2
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_142ED1FA0_3
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_142ED1FA0_4
{
    void* _unk0x00[16];
};
struct Object_142ED1FA0_5
{
    void* _unk0x00[3];
};
struct Object_142ED1FA0_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_000000014B022B80[];   // 0x000000014B022B80
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000142DA2610(void*, void*);   // 0x0000000142DA2610
void sub_0000000142DE2C20(void*);   // 0x0000000142DE2C20
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0
void* sub_0000000142ED41A0(void*, void*);   // 0x0000000142ED41A0
void* sub_0000000142EE4620(void*, void*);   // 0x0000000142EE4620
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
float sub_0000000142EE5720(void*);   // 0x0000000142EE5720
void sub_0000000142EE5AD0(void*);   // 0x0000000142EE5AD0
void sub_0000000142EE5B50(Object_142EE5B50*);   // 0x0000000142EE5B50
void* sub_0000000142EE5D50(void*, void*);   // 0x0000000142EE5D50
void* sub_0000000142EEC1B0(void*, void*);   // 0x0000000142EEC1B0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void* sub_0000000142EEDEB0(void*, void*);   // 0x0000000142EEDEB0
void* sub_0000000142EEE260(Object_142EEE260*, void*);   // 0x0000000142EEE260
void* sub_0000000142EF1A80(void*);   // 0x0000000142EF1A80
void* sub_0000000142EF2790(void*);   // 0x0000000142EF2790

// 0x0000000142ED1FA0
float sub_0000000142ED1FA0()
{
    float fLocal1 = 0.0f;
    void* pLocal2 = sub_00000001413AF190();
    Object_142ED1FA0 tLocal3;
    sub_0000000142EE5D50(g_000000014B022B80, sub_0000000142DA2610(pLocal2, &tLocal3));
    sub_0000000142DE2C20(&tLocal3);
    Object_142ED1FA0_1 tLocal4;
    sub_0000000142EE5570((Object_142EE5570*)(&tLocal4), (void*)"RootNode", 2);
    void* pLocal5 = g_000000014B022B80;
    Object_142ED1FA0_2* pLocal6 = (Object_142ED1FA0_2*)sub_0000000142E684C0(pLocal5);
    void* pLocal7 = sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_142ED1FA0_2*)(&pLocal6->n7F0))
    {
        Object_142ED1FA0_3* pLocal8 = (Object_142ED1FA0_3*)pLocal6;
        void* pLocal9 = sub_0000000142EEC1B0(&tLocal4, c_str(&pLocal8->nC0));
        void* pLocal10 = sub_0000000142EEE260((Object_142EEE260*)pLocal9, pLocal8);
        Object_142ED1FA0_4 tLocal11;
        sub_0000000142EE4620(&tLocal11, &pLocal8->nC0);
        Object_142ED1FA0_5 tLocal12;
        sub_0000000142ED41A0(&tLocal12, &tLocal11);
        void* pLocal13 = &tLocal12;
        sub_0000000142EE5720(&tLocal11);
        Object_142ED1FA0_6* pLocal14 = (Object_142ED1FA0_6*)sub_0000000142EF1A80(pLocal13);
        void* pLocal15 = sub_0000000142EF2790(pLocal13);
        for (; pLocal14 != pLocal15; pLocal14 = (Object_142ED1FA0_6*)(&pLocal14->n08))
        {
            void* pLocal16 = pLocal14->p00;
            sub_0000000142EEDEB0(pLocal10, pLocal16);
        }
        sub_0000000142EE5AD0(&tLocal12);
    }
    fLocal1 = sub_0000000142EEDC10((Object_142EEDC10*)(&tLocal4));
    float fLocal17 = fLocal1;
    sub_0000000142EE5B50((Object_142EE5B50*)(&tLocal4));
    return fLocal17;
}
