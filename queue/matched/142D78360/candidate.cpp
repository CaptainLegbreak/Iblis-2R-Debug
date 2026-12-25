// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403D46C0;
struct Object_142D90F30_2;
struct Object_142D78360;
struct Object_142D78360_1;
struct Object_142D78360_2;
struct Object_142D78360_2;
struct Object_142D78360_4;
struct Object_142D78360
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142D78360_1
{
    long long _unk0x00[2];
};
struct Object_142D78360_2
{
    long long _unk0x00[2];
};
struct Object_142D78360_4
{
    unsigned char n00;                  // 0x00
};
struct Interface_142D78360
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

extern char g_000000014B01C918[];   // 0x000000014B01C918
// iblis: differs only its bytes are used here
extern Object_142D90F30_2* g_000000014B01CA00;   // 0x000000014B01CA00
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001415616F0(void*);   // 0x00000001415616F0
void* sub_0000000141561790(void*);   // 0x0000000141561790
void* sub_00000001419EA940();   // 0x00000001419EA940
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void* sub_0000000142D78030();   // 0x0000000142D78030
void* sub_0000000142D78AC0(void*);   // 0x0000000142D78AC0
float sub_0000000142D86410(float, void*, void*);   // 0x0000000142D86410
float sub_0000000142D864E0(float, void*, void*, void*);   // 0x0000000142D864E0
void* sub_0000000142D8E1C0(void*);   // 0x0000000142D8E1C0

// 0x0000000142D78360
void sub_0000000142D78360(void* pArg1)
{
    if (g_000000014B01CA00)
    {
        sub_000000014294E2A0((void*)"Texture Heap", 0);
        sub_00000001429968F0(10.0f);
        Object_142D78360 tLocal1;
        sub_0000000142D8E1C0(&tLocal1);
        ((Interface_142D78360*)g_000000014B01CA00)->vf5(&tLocal1);
        void* pLocal2 = sub_0000000142D78030();
        char aLocal3[40];
        sub_0000000142D78AC0(aLocal3);
        sub_000000014294E2A0((void*)"Estimated", 0);
        sub_0000000142D864E0(-1.0f, (void*)"%llu MB (%s)", (void*)((unsigned long long)pLocal2 / 0x100000), c_str(aLocal3));
        sub_000000014294E2A0((void*)"In Use", 0);
        sub_0000000142D86410(-1.0f, (void*)"%llu MB", (void*)(tLocal1.n08 / 0x100000));
        sub_000000014294E2A0((void*)"Allocated", 0);
        sub_0000000142D86410(-1.0f, (void*)"%llu MB", (void*)(tLocal1.n00 / 0x100000));
        sub_00000001429969A0(10.0f);
        FreeBuffer(*(Buffer*)aLocal3);
    }
    static void* s_t14B01CA58 = sub_0000000141561790(g_000000014B01C918);
    static void* s_t14B01CA68 = sub_00000001419EA940();
    void* pLocal4 = sub_00000001419EA940();
    if ((void*)((char*)pLocal4 - (char*)s_t14B01CA68) > (void*)1000)
    {
        s_t14B01CA58 = sub_0000000141561790(g_000000014B01C918);
        s_t14B01CA68 = pLocal4;
    }
    void* pLocal5 = sub_00000001415616F0(g_000000014B01C918);
    bool nLocal6 = (float)(unsigned long long)s_t14B01CA58 / (float)(unsigned long long)pLocal5 > 0.899999976f;
    void* pLocal7;
    if (nLocal6)
    {
        Object_142D78360_1 tLocal8;
        pLocal7 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal8), 1.0f, 0.0f, 0.0f, 1.0f);
    }
    else
    {
        Object_142D78360_2 tLocal9;
        tLocal9 = *(Object_142D78360_2*)sub_0000000142996170(0);
        pLocal7 = &tLocal9;
    }
    void* pLocal10 = pLocal7;
    sub_0000000142995D60(0, pLocal10);
    sub_000000014294E2D0((void*)"Texture CPU Memory (kb): %zu / %zu", (void*)((unsigned long long)s_t14B01CA58 / 0x400), &((Object_142D78360_4*)((unsigned long long)pLocal5 / 0x400))->n00);
    sub_0000000142995E00(1);
}
