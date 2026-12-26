// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Object_1440575F0;
struct Object_14405DD30;
struct Object_144053E80;
struct Object_144053E80_1;
struct Object_144053E80_2;
struct Object_144053E80_3;
struct Object_144053E80_4;
struct Object_144053E80_5;
struct Element_1440575F0
{
    Element_1440575F0(int&&, void*&&);   // 0x00000001440575F0
    // iblis: differs a constructor
    ~Element_1440575F0();   // 0x000000014405CFE0
    void* _unk0x00[6];
};
struct Extra1_14405BF30 {};
struct Extra2_14405BF30 {};
struct Extra3_14405BF30
{
    Extra3_14405BF30();   // 0x000000014405B400
};
struct Container_14405BF30
{
    Container_14405BF30(std::initializer_list<Element_1440575F0>, void*, const Extra1_14405BF30&, const Extra2_14405BF30&, const Extra3_14405BF30&);   // 0x000000014405BF30
    ~Container_14405BF30();   // 0x000000014405D160
    void* _unk0x00[1];
};
struct Object_144053E80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144053E80_1
{
    void* _unk0x00[2];
};
struct Object_144053E80_2
{
    int n00;                            // 0x00
};
struct Object_144053E80_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_144053E80_4
{
    void* _unk0x00[2];
};
struct Object_144053E80_5
{
    void* _unk0x00[6];
};
struct Interface_144053E80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

extern char g_000000014B854E58[];   // 0x000000014B854E58
void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_000000014403D890(void*, int, void*, int);   // 0x000000014403D890
unsigned char sub_0000000144052AE0(void*, void*, void*);   // 0x0000000144052AE0
void sub_0000000144052C00(void*, void*, void*);   // 0x0000000144052C00
unsigned char sub_0000000144052D20(void*, void*, void*);   // 0x0000000144052D20
unsigned char sub_0000000144052FA0(void*, void*, void*);   // 0x0000000144052FA0
void sub_00000001440531B0(void*, void*, void*);   // 0x00000001440531B0
void sub_00000001440533C0(void*, void*, void*);   // 0x00000001440533C0
unsigned char sub_0000000144053640(void*, void*, void*);   // 0x0000000144053640
void sub_0000000144055690(void*);   // 0x0000000144055690
void sub_00000001440571D0(void*, void*, void*);   // 0x00000001440571D0
bool sub_0000000144057D50(void*, void*);   // 0x0000000144057D50
void sub_000000014405B950(void*, void*);   // 0x000000014405B950
void sub_000000014405CFB0(void*);   // 0x000000014405CFB0
void sub_000000014405D050(void*);   // 0x000000014405D050
void* sub_000000014405D550(void*);   // 0x000000014405D550
void* sub_000000014405D570(void*);   // 0x000000014405D570
bool sub_000000014405DD30(Object_14405DD30*, void*, void*, void*);   // 0x000000014405DD30
void* sub_000000014405FC80(void*, void*);   // 0x000000014405FC80
void* sub_000000014405FDA0(void*, void*);   // 0x000000014405FDA0
void* sub_000000014405FF00(void*, void*);   // 0x000000014405FF00
void* sub_0000000144060030(void*, void*);   // 0x0000000144060030
void* sub_0000000144061290(void*, void*);   // 0x0000000144061290
int sub_000000014406E870(void*, int, void*);   // 0x000000014406E870
int sub_0000000144075B10(void*, unsigned char);   // 0x0000000144075B10
void sub_0000000144075BB0(void*, unsigned char);   // 0x0000000144075BB0

// 0x0000000144053E80
unsigned char sub_0000000144053E80(Object_144053E80* pArg1, void* pArg2, int nArg3)
{
    static Container_14405BF30 s_t14B854E80({ { 0, (void*)sub_0000000144052AE0 }, { 1, (void*)sub_0000000144052C00 }, { 2, (void*)sub_0000000144052D20 }, { 3, (void*)sub_0000000144052FA0 }, { 4, (void*)sub_00000001440531B0 }, { 5, (void*)sub_00000001440533C0 }, { 6, (void*)sub_0000000144053640 } }, (void*)8, Extra1_14405BF30(), Extra2_14405BF30(), Extra3_14405BF30());
    void* pLocal1 = &pArg1->n08;
    Object_144053E80_1 tLocal2;
    sub_0000000144061290(pLocal1, &tLocal2);
    if (sub_0000000144057D50(&tLocal2, 0))
    {
        unsigned char nLocal3 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = sub_000000014405D570(&tLocal2);
    if (!((Interface_144053E80*)pLocal4)->vf5())
    {
        void* pLocal5 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal5, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        unsigned char nLocal6 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal6;
    }
    if (!sub_000000014405FF00(g_000000014B854E58, &nArg3) || !sub_0000000144060030(&s_t14B854E80, &nArg3))
    {
        void* pLocal7 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal7, 2, (void*)"Cannot instantiate invalid DSP node type", 37);
        unsigned char nLocal8 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal8;
    }
    void* pLocal9 = 0;
    int nLocal10 = ((Object_144053E80_2*)sub_000000014405FC80(g_000000014B854E58, &nArg3))->n00;
    void* pLocal11 = ((Object_144053E80_3*)sub_000000014405D570(&tLocal2))->p18;
    int nLocal12 = sub_000000014406E870(pLocal11, nLocal10, &pLocal9);
    if (nLocal12 || !pLocal9)
    {
        void* pLocal13 = sub_000000014405D570(&tLocal2);
        sub_000000014403D890(pLocal13, 2, (void*)"Could not create a new DSP node", nLocal12);
        unsigned char nLocal14 = 0;
        sub_0000000144030B10(&tLocal2);
        return (unsigned char)nLocal14;
    }
    Object_144053E80_4 tLocal15;
    sub_00000001440571D0(&tLocal15, pLocal9, (void*)sub_0000000144055690);
    pLocal9 = 0;
    void* pLocal16 = sub_000000014405D550(&tLocal15);
    sub_0000000144075B10(pLocal16, 0);
    void* pLocal17 = sub_000000014405D550(&tLocal15);
    sub_0000000144075BB0(pLocal17, 0);
    Object_144053E80_5 tLocal18;
    sub_000000014405B950(&tLocal18, sub_000000014405FDA0(&s_t14B854E80, &nArg3));
    unsigned char nLocal19 = (unsigned char)sub_000000014405DD30((Object_14405DD30*)(&tLocal18), pArg1, pArg2, &tLocal15);
    sub_000000014405CFB0(&tLocal18);
    sub_000000014405D050(&tLocal15);
    sub_0000000144030B10(&tLocal2);
    return (unsigned char)nLocal19;
}
