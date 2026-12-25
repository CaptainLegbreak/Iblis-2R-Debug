// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143439D90;
struct Object_14347DF60;
struct Object_1434B9340;
struct Object_1434B9590_1;
struct Object_1434B9590_2;
struct Object_1434BAD00;
struct Object_1434B9C50;
struct Object_1434B9C50_1;
struct Object_1434B9C50_2;
struct Object_1434B9C50_3;
struct Object_1434B9C50_4;
struct Object_1434B9C50
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1434B9C50_1
{
    int n00;                            // 0x00
};
struct Object_1434B9C50_2
{
    char _unk0x00[0x10];
    Object_1434B9C50_1* p10;            // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_1434B9C50_3
{
    char _unk0x00[0x8];
    Object_1434B9C50_2* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x458];
    void* p470;                         // 0x470
};
struct Object_1434B9C50_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Interface_1434B9C50
{
    virtual void* vf0(int);
};
struct Interface_1434B9C50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
};
struct Interface_1434B9C50_2
{
    virtual void* vf0(int);
};
struct Interface_1434B9C50_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int, int, void*);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143439DC0(Object_143439D90*);   // 0x0000000143439DC0
void sub_000000014347DF60(void*, void*, void*, void*, Object_14347DF60*);   // 0x000000014347DF60
int sub_0000000143481710(void*);   // 0x0000000143481710
void sub_0000000143481890(void*, int);   // 0x0000000143481890
void sub_00000001434AE760(void*);   // 0x00000001434AE760
char sub_00000001434B6CE0(int);   // 0x00000001434B6CE0
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340
void sub_00000001434B9590(Object_1434B9340*, void*, Object_1434B9590_2*, Object_1434B9590_1*);   // 0x00000001434B9590
int sub_00000001434B99F0(Object_1434B9340*);   // 0x00000001434B99F0
void* sub_00000001434B9B20(Object_1434B9340*, int);   // 0x00000001434B9B20
void* sub_00000001434BAD00(Object_1434BAD00*);   // 0x00000001434BAD00
char sub_00000001434BAE10(int);   // 0x00000001434BAE10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434B9C50
void sub_00000001434B9C50(Object_1434B9C50_3* pArg1)
{
    Object_1434B9C50 tLocal1;
    sub_00000001434BAD00((Object_1434BAD00*)(&tLocal1));
    if (sub_00000001434B6CE0(pArg1->p08->p10->n00))
    {
        sub_00000001434AE760(&tLocal1);
        return;
    }
    sub_0000000143481890(&tLocal1, pArg1->n10);
    tLocal1.n14 = pArg1->n10;
    int nLocal2 = 0;
    void* pLocal3 = operator new(88);
    void* pLocal4 = pLocal3 ? sub_0000000143439DC0((Object_143439D90*)pLocal3) : 0;
    if (!pLocal4)
    {
        nLocal2 = 7;
    }
    else
    {
        sub_000000014347DF60(pLocal4, pArg1->p08->p20, &tLocal1, pArg1->p470, (Object_14347DF60*)(&nLocal2));
    }
    if (sub_00000001434B6CE0(nLocal2))
    {
        sub_00000001434B9340((Object_1434B9340*)pArg1, nLocal2);
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = ((Interface_1434B9C50*)pLocal5)->vf0(1);
        }
        else
        {
            pLocal6 = 0;
        }
        sub_00000001434AE760(&tLocal1);
        return;
    }
    pLocal4 || (_wassert(L"uset!=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbiscan.cpp", 0x4DC), 0);
    if ((char)((Interface_1434B9C50_1*)pLocal4)->vf10())
    {
        sub_00000001434B9340((Object_1434B9340*)pArg1, 0x1020B);
        void* pLocal7 = pLocal4;
        void* pLocal8;
        if (pLocal7)
        {
            pLocal8 = ((Interface_1434B9C50_2*)pLocal7)->vf0(1);
        }
        else
        {
            pLocal8 = 0;
        }
        sub_00000001434AE760(&tLocal1);
        return;
    }
    tLocal1.n10 = sub_0000000143481710(&tLocal1);
    for (;;)
    {
        if (pArg1->n14 >= tLocal1.n10)
        {
            break;
        }
        sub_00000001434B99F0((Object_1434B9340*)pArg1);
    }
    if (sub_00000001434BAE10(pArg1->p08->p10->n00))
    {
        Object_1434B9C50_4* pLocal9 = (Object_1434B9C50_4*)sub_00000001434B9B20((Object_1434B9340*)pArg1, 0);
        if (sub_00000001434B6CE0(pArg1->p08->p10->n00))
        {
            sub_00000001434AE760(&tLocal1);
            return;
        }
        pLocal9->n70 = tLocal1.n14;
        pLocal9->n74 = pArg1->n14;
        ((Interface_1434B9C50_3*)pArg1->p08->p20)->vf2(pLocal9->n70, pLocal9->n74, &pLocal9->n30);
        sub_00000001434B9590((Object_1434B9340*)pArg1, &pLocal9->n30, (Object_1434B9590_2*)pLocal9, (Object_1434B9590_1*)pLocal4);
    }
    sub_00000001434AE760(&tLocal1);
}
