// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct LootFilterString;
struct Object_14041E750;
struct Object_140FB8EE0;
struct Object_140FB8F20;
struct Object_140FBC3F0;
struct Object_140FBD170;
struct Object_140FBDF20;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Widget;
struct Object_140FB9F50;
struct Object_140FB9F50_1;
struct Object_140FB9F50_2;
struct Object_140FB9F50_3;
struct Object_140FB9F50_4;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_5;
struct Object_140FB9F50_15;
struct Object_140FB9F50_16;
struct Object_140FB9F50
{
    char _unk0x00[0x390];
    unsigned char n390;                 // 0x390
    char _unk0x391[0x37];
    long long a3C8[18];
    void* p458;                         // 0x458
    void* p460;                         // 0x460
    void* p468;                         // 0x468
    void* p470;                         // 0x470
    void* p478;                         // 0x478
    char _unk0x480[0x18];
    int n498;                           // 0x498
    unsigned char n49C;                 // 0x49C
    char _unk0x49D[0x3];
    unsigned char n4A0;                 // 0x4A0
};
struct Object_140FB9F50_1
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FB9F50_2
{
    union { void* p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140FB9F50_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_140FB9F50_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140FB9F50_5
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140FB9F50_15
{
    void* p00;                          // 0x00
};
struct Object_140FB9F50_16
{
    unsigned char n00;                  // 0x00
};
struct Interface_140FB9F50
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
    virtual void vf10(unsigned char);
};
struct Interface_140FB9F50_1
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
    virtual void vf9(unsigned char);
};
struct Interface_140FB9F50_2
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct D2Array_140F82CE0
{
    void*& operator[](unsigned long long);   // 0x0000000140F82CE0
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Array_140F82DA0
{
    unsigned char& sub_0000000140F82DA0(unsigned long long);   // 0x0000000140F82DA0
    void* _unk0x00[1];
};
extern char g_000000014A89FDA8[];   // 0x000000014A89FDA8
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void* sub_00000001404269A0(void*, int, int);   // 0x00000001404269A0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F79B60(void*, void*);   // 0x0000000140F79B60
void* sub_0000000140F79BB0(void*, void*);   // 0x0000000140F79BB0
void* sub_0000000140F79C00(void*, void*);   // 0x0000000140F79C00
void* sub_0000000140F82D40(void*, void*);   // 0x0000000140F82D40
void* sub_0000000140F87890(void*);   // 0x0000000140F87890
void sub_0000000140FB8DF0(Object_140FB9F50_5, Object_140FB9F50_5, Object_140FB9F50_5);   // 0x0000000140FB8DF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000140FB8EE0(Object_140FB8EE0*, unsigned char);   // 0x0000000140FB8EE0
bool sub_0000000140FB8F20(Object_140FB8F20*);   // 0x0000000140FB8F20
void sub_0000000140FBC3F0(Object_140FBC3F0*, int);   // 0x0000000140FBC3F0
void sub_0000000140FBC4E0(void*);   // 0x0000000140FBC4E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140FBD170(Object_140FBD170*, int);   // 0x0000000140FBD170
void sub_0000000140FBD8E0(void*);   // 0x0000000140FBD8E0
void* sub_0000000140FBDB90(void*);   // 0x0000000140FBDB90
void sub_0000000140FBDF20(Object_140FBDF20*, unsigned char);   // 0x0000000140FBDF20
int sub_0000000140FBFDA0(void*, void*);   // 0x0000000140FBFDA0
void* sub_0000000140FC3DB0(void*);   // 0x0000000140FC3DB0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_0000000143EC2220();   // 0x0000000143EC2220
void* sub_0000000143EC2710();   // 0x0000000143EC2710

// 0x0000000140FB9F50
void sub_0000000140FB9F50(Object_140FB9F50* pArg1)
{
    sub_0000000140387B90((LootFilterString*)(&pArg1->n4A0), sub_0000000140699950(sub_00000001408AF1E0(sub_000000014158F8B0())));
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    void* pLocal1 = sub_0000000140FBDB90(pArg1);
    if (pLocal1)
    {
        sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE6A0(pLocal1, 9);
    }
    sub_0000000140FBD8E0(pArg1);
    Object_140FB9F50_1* pLocal2 = (Object_140FB9F50_1*)sub_0000000140F53D60();
    void* pLocal3 = (void*)pArg1->a3C8[0];
    if (pLocal3)
    {
        sub_00000001415FBDC0((Object_1415FD020*)pLocal3, 0);
        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal3);
    }
    void* pLocal4 = (void*)pArg1->a3C8[1];
    if (pLocal4)
    {
        sub_00000001415FBDC0((Object_1415FD020*)pLocal4, 0);
        if (pLocal2 && sub_0000000140BE13D0(pLocal2->n122, pLocal2->n124))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal4);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal4);
        }
    }
    void* pLocal5 = (void*)pArg1->a3C8[2];
    if (pLocal5)
    {
        sub_00000001415FBDC0((Object_1415FD020*)pLocal5, 0);
        if (pLocal2 && sub_0000000140BE1340(pLocal2->n122, pLocal2->n124))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal5);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal5);
        }
    }
    sub_0000000140FBC3F0((Object_140FBC3F0*)pArg1, sub_000000014041E750((Object_14041E750*)sub_0000000143EC2220()));
    sub_0000000140FBC4E0(pArg1);
    sub_0000000140FBD170((Object_140FBD170*)pArg1, 0);
    void* pLocal6 = FindTile_140496060((Widget*)pArg1, "ClassicIcon");
    void* pLocal7 = FindTile_140496060((Widget*)pArg1, "ExpansionIcon");
    void* pLocal8 = FindTile_140496060((Widget*)pArg1, "LadderIcon");
    void* pLocal9 = FindTile_140496060((Widget*)pArg1, "HardcoreIcon");
    bool nLocal10 = 0;
    bool nLocal11 = 0;
    unsigned char nLocal12 = 0;
    unsigned char nLocal13 = 0;
    if (pLocal2)
    {
        E8 nLocal14 = (E8)pLocal2->n124;
        nLocal10 = nLocal14 == (E8)1;
        nLocal11 = nLocal14 == (E8)2;
        nLocal12 = (unsigned char)sub_0000000140FB8EE0((Object_140FB8EE0*)pLocal2, 4);
        nLocal13 = (unsigned char)sub_0000000140FB8F20((Object_140FB8F20*)pLocal2);
    }
    if (pLocal6 && pLocal7 && pLocal8 && pLocal9)
    {
        Object_140FB9F50_2 tLocal15;
        tLocal15.p20 = (void*)4;
        Object_140FB9F50_3 tLocal16;
        tLocal16.p30 = pArg1->p458;
        tLocal16.p38 = pArg1->p460;
        tLocal16.p40 = pArg1->p470;
        tLocal16.p48 = pArg1->p470;
        tLocal16.p50 = pArg1->p478;
        tLocal16.p58 = pArg1->p468;
        tLocal15.p00 = pLocal6;
        tLocal15.p08 = pLocal7;
        tLocal15.p10 = pLocal9;
        tLocal15.p18 = pLocal8;
        Object_140FB9F50_4 tLocal17;
        tLocal17.n00 = (unsigned char)nLocal10;
        tLocal17.n01 = (unsigned char)nLocal11;
        tLocal17.n02 = nLocal12;
        tLocal17.n03 = nLocal13;
        void* pLocal18 = &tLocal16;
        Object_140FB9F50_5 tLocal19;
        tLocal19 = *(Object_140FB9F50_5*)sub_0000000140F79BB0(pLocal18, &tLocal16.p40);
        Object_140FB9F50_5 tLocal20;
        tLocal20 = tLocal19;
        void* pLocal21 = &tLocal16.n10;
        Object_140FB9F50_5 tLocal22;
        tLocal22 = *(Object_140FB9F50_5*)sub_0000000140F79C00(pLocal21, &tLocal17);
        Object_140FB9F50_5 tLocal23;
        tLocal23 = tLocal22;
        void* pLocal24 = &tLocal16.n20;
        Object_140FB9F50_5 tLocal25;
        tLocal25 = *(Object_140FB9F50_5*)sub_0000000140F79B60(pLocal24, &tLocal16.p30);
        Object_140FB9F50_5 tLocal26;
        tLocal26 = tLocal25;
        sub_0000000140FB8DF0(tLocal26, tLocal23, tLocal20);
        int nLocal30 = 0;
        for (; (void*)(long long)nLocal30 < sub_0000000140F87890(&tLocal15); ++nLocal30)
        {
            void* pLocal31 = ((Object_140FB9F50_15*)&((D2Array_140F82CE0*)(&tLocal15))->operator[]((long long)nLocal30))->p00;
            void* pLocal32 = sub_0000000140F82D40(&tLocal16.p40, (void*)(long long)nLocal30);
            ((Object_1415B0AE0*)pLocal31)->sub_00000001415B0AE0((void**)pLocal32);
            void* pLocal33 = ((Object_140FB9F50_15*)&((D2Array_140F82CE0*)(&tLocal15))->operator[]((long long)nLocal30))->p00;
            ((Interface_140FB9F50*)pLocal33)->vf10(((Object_140FB9F50_16*)&((Array_140F82DA0*)(&tLocal17))->sub_0000000140F82DA0((long long)nLocal30))->n00);
            void* pLocal34 = ((Object_140FB9F50_15*)&((D2Array_140F82CE0*)(&tLocal15))->operator[]((long long)nLocal30))->p00;
            ((Interface_140FB9F50_1*)pLocal34)->vf9(((Object_140FB9F50_16*)&((Array_140F82DA0*)(&tLocal17))->sub_0000000140F82DA0((long long)nLocal30))->n00);
        }
    }
    void* pLocal35 = sub_00000001406A2C30(pArg1, (void*)"CloseButton");
    if (pLocal35)
    {
        unsigned char nLocal36 = (unsigned char)sub_0000000140336790();
        ((Interface_140FB9F50_2*)pLocal35)->vf9(!nLocal36 ? true : false);
        ((Interface_140FB9F50_2*)pLocal35)->vf10(!nLocal36 ? true : false);
    }
    pArg1->n390 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2710()) ? true : false;
    sub_0000000140FBDF20((Object_140FBDF20*)pArg1, pArg1->n390);
    pArg1->n49C = 0;
    int nLocal37 = 0x186A0;
    void* pLocal38;
    sub_00000001404269A0(&pLocal38, 0, 0x1869F);
    pArg1->n498 = sub_0000000140FBFDA0(&pLocal38, sub_0000000140FC3DB0(g_000000014A89FDA8));
    OnOpened((D2RLoadingStrc*)pArg1);
}
