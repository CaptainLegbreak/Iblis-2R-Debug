// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405054B0;
struct Object_140384160;
struct Object_140397840_1;
struct Object_140502BD0;
struct Object_140504270;
struct String_140753620;
struct Object_1404F4820;
struct Object_1404F4820_1;
struct Object_1404F4820_2;
struct Object_1404F4820_3;
struct Object_1404F4820_4;
struct Object_1404F4820_5;
struct Object_1404F4820_6;
struct Object_1404F4820_5;
struct Object_1404F4820_5;
struct Object_1404F4820_9;
struct Object_1404F4820_10;
struct Object_1404F4820_11;
struct Object_1404F4820_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404F4820
{
    void* _unk0x00[32];
};
struct Object_1404F4820_1
{
    long long _unk0x00[32];
};
struct Object_1404F4820_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F4820_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                 // 0x4E8
};
struct Object_1404F4820_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_1404F4820_5
{
    Object_1404F4820_5() = default; Object_1404F4820_5(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_1404F4820_6
{
    void* _unk0x00[4];
};
struct Object_1404F4820_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F4820_10
{
    int n00;                            // 0x00
};
struct Object_1404F4820_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404F4820_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    short n02;                          // 0x02
    short n04;                          // 0x04
    short n06;                          // 0x06
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct Vector_1405054B0
{
    Element_1405054B0& operator[](unsigned long long);   // 0x00000001405054B0
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void sub_000000014036B560();   // 0x000000014036B560
bool sub_000000014036B840(int, int, int, unsigned char, int);   // 0x000000014036B840
bool sub_000000014036B8E0(int);   // 0x000000014036B8E0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014039A130(void*);   // 0x000000014039A130
bool sub_0000000140502BD0(Object_140502BD0*, void*, Object_1404F4820_5);   // 0x0000000140502BD0
// iblis: differs a struct is passed by value
String_140753620* sub_0000000140503F00(String_140753620*, unsigned long long, char);   // 0x0000000140503F00
void* sub_0000000140504270(Object_140504270*, Object_140504270*);   // 0x0000000140504270
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void sub_0000000140505140(void*);   // 0x0000000140505140
void* sub_0000000140508EE0(void*);   // 0x0000000140508EE0
void sub_0000000140508FA0(void*);   // 0x0000000140508FA0
void* sub_0000000140509330(void*);   // 0x0000000140509330
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000143C5DAF0(void*, void*, void*);   // 0x0000000143C5DAF0
void sub_0000000143C5DD50();   // 0x0000000143C5DD50

// 0x00000001404F4820
void sub_00000001404F4820()
{
    Object_1404F4820 tLocal1;
    sub_0000000140504A10(&tLocal1);
    Object_1404F4820_1 tLocal2;
    sub_0000000140504A10(&tLocal2);
    Object_1404F4820_2 tLocal4 = {};
    unsigned char nLocal3 = tLocal4.n00;
    unsigned char nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140509330(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    void* pLocal7 = sub_0000000140508EE0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    sub_0000000140503F00((String_140753620*)pLocal7, (unsigned long long)pLocal6, (char)nLocal5);
    void* pLocal8 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_1404F4820_4* pLocal9 = (Object_1404F4820_4*)sub_00000001403963E0(pLocal8);
    void* pLocal10 = sub_0000000140397840((Object_140397840_1*)pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_1404F4820_4*)(&pLocal9->n14))
    {
        Object_1404F4820_9* pLocal11 = (Object_1404F4820_9*)pLocal9;
        Object_1404F4820_5 tLocal13;
        Object_1404F4820_6 tLocal12;
        tLocal13 = *(Object_1404F4820_5*)sub_0000000140504270((Object_140504270*)(&tLocal12), (Object_140504270*)pLocal11);
        Object_1404F4820_5 tLocal14;
        tLocal14 = tLocal13;
        void* pLocal15 = sub_0000000140509330(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        void* pLocal16 = sub_0000000140508EE0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        unsigned char nLocal17 = (unsigned char)sub_0000000140502BD0((Object_140502BD0*)pLocal16, pLocal15, tLocal14);
        if (!nLocal17)
        {
            sub_0000000140398420(&tLocal1, &pLocal11->n00);
        }
    }
    int nLocal18 = (int)(long long)sub_000000014039A130(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) - 1;
    for (; nLocal18 >= 0; --nLocal18)
    {
        void* pLocal19 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
        int nLocal20 = ((Object_1404F4820_10*)&((Vector_1405054B0*)pLocal19)->operator[]((long long)nLocal18))->n00;
        sub_000000014036B8E0(nLocal20);
    }
    void* pLocal21 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8;
    Object_1404F4820_11* pLocal22 = (Object_1404F4820_11*)sub_0000000140508EE0(pLocal21);
    void* pLocal23 = sub_0000000140509330(pLocal21);
    for (; pLocal22 != pLocal23; pLocal22 = (Object_1404F4820_11*)(&pLocal22->n08))
    {
        Object_1404F4820_12* pLocal24 = (Object_1404F4820_12*)pLocal22;
        int nLocal25 = pLocal24->n02;
        int nLocal26 = pLocal24->n04;
        int nLocal27 = pLocal24->n06;
        unsigned char nLocal28 = pLocal24->n00;
        int nLocal29 = pLocal24->n01;
        sub_000000014036B840(nLocal25, nLocal26, nLocal27, nLocal28, nLocal29);
        sub_0000000140398420(&tLocal2, &nLocal25);
    }
    if (sub_000000014050A820(&tLocal1) > (void*)0)
    {
        void* pLocal30 = StrGetStringByKey(Object_140384160((void*)"BaseRemoveDesecratedFormat"));
        void* pLocal31 = sub_00000001403963A0(&tLocal1);
        void* pLocal32 = sub_000000014050A820(&tLocal1);
        sub_0000000143C5DAF0(pLocal32, pLocal31, pLocal30);
    }
    if (sub_000000014039A130(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) > (void*)0)
    {
        void* pLocal33 = StrGetStringByKey(Object_140384160((void*)"BaseDesecratedFormat"));
        void* pLocal34 = sub_00000001403963A0(&tLocal2);
        void* pLocal35 = sub_000000014050A820(&tLocal2);
        sub_0000000143C5DAF0(pLocal35, pLocal34, pLocal33);
    }
    sub_000000014036B560();
    sub_0000000143C5DD50();
    sub_0000000140508FA0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    sub_0000000140505140(&tLocal2);
    sub_0000000140505140(&tLocal1);
}
