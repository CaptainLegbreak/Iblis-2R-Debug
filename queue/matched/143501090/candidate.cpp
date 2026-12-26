// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1409E38C0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160;
struct Object_140F4CFC0;
struct Object_1416F3660;
struct Object_143502090;
struct Object_143502090_1;
struct Object_143501090;
struct Object_143501090_1;
struct Object_143501090_2;
struct Object_143501090_3;
struct Object_143501090_4;
struct Object_143501090_5;
struct Object_143501090_6;
struct Object_143501090_7;
struct Object_143501090_8;
struct Object_143501090_9;
struct Object_143501090_10;
struct Object_143501090_11;
struct Object_143501090_12;
struct Object_143501090_13;
struct Object_143501090
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
};
struct Object_143501090_1
{
    void* _unk0x00[2];
};
struct Object_143501090_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143501090_3
{
    int n00;                            // 0x00
};
struct Object_143501090_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143501090_5
{
    void* _unk0x00[2];
};
struct Object_143501090_6
{
    void* _unk0x00[2];
};
struct Object_143501090_7
{
    long long _unk0x00[5];
};
struct Object_143501090_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143501090_9
{
    void* p00;                          // 0x00
};
struct Object_143501090_10
{
    void* _unk0x00[2];
};
struct Object_143501090_11
{
    char n00;                           // 0x00
};
struct Object_143501090_12
{
    void* _unk0x00[2];
};
struct Object_143501090_13
{
    void* _unk0x00[2];
};
struct Interface_143501090
{
    virtual void vf0();
    virtual void* vf1(void*);
    virtual void vf2(void*);
};
struct Interface_143501090_1
{
    virtual void vf0();
    virtual void vf1(void*, void*);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Vector_1409E73B0
{
    Element_1409E38C0& EmplaceBack();   // 0x00000001435019F0
    void* _unk0x00[1];
};
extern char g_000000014820AD70[];   // 0x000000014820AD70
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140397EB0(void*);   // 0x0000000140397EB0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910
namespace sub_0000000140C61090_StringView { 
void* back(void*);   // 0x0000000140C61090
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void sub_0000000140F4CFC0(Object_140F4CFC0*, unsigned long long);   // 0x0000000140F4CFC0
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_00000001416F3660(Object_1416F3660*, void*, unsigned long long, void*);   // 0x00000001416F3660
void* sub_00000001434E6D70(void*, unsigned char, void*);   // 0x00000001434E6D70
void sub_0000000143501540(void*, void*, unsigned long long);   // 0x0000000143501540
void sub_0000000143501CE0(void*);   // 0x0000000143501CE0
int sub_0000000143502090(Object_143502090*, void*, void*, Object_143502090_1*);   // 0x0000000143502090
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
void sub_0000000143700160(void*, int);   // 0x0000000143700160

struct E_143501090_0
{
    E_143501090_0();   // 0x0000000143501CE0
    ~E_143501090_0();   // 0x0000000143501D50
    virtual void Slot0();   // 0x0000000143502000
};
struct E_143501090_8
{
    E_143501090_8();   // 0x0000000140335450
    ~E_143501090_8();   // 0x0000000140335530
    void* a00[3];
};
struct Class_143501090 : E_143501090_0
{
    virtual void Slot0();   // 0x0000000143502000
    Class_143501090(void* pArg2, void* pArg3);
    E_143501090_8 m8;
};

struct Class_143501090_0
{
    Class_143501090_0(void*, void*);   // 0x0000000140F47F50
    ~Class_143501090_0();   // 0x0000000140335510
    long long _unk0x00[5];
};

// 0x0000000143501090
Class_143501090::Class_143501090(void* pArg2, void* pArg3)
    : E_143501090_0(),
      m8()
{
    ((Object_143501090*)this)->n20 = 0;
    Object_143501090_1 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = ((Interface_143501090*)pArg2)->vf1(from_c_str((Object_140384160*)pLocal1, (void*)"(listfile)"));
    if (!pLocal3)
    {
    }
    else
    {
        unsigned long long nLocal4 = (unsigned long long)(&((Object_143501090_2*)((Interface_143501090_1*)pLocal3)->vf6())->n01);
        int nLocal6;
        void* pLocal5 = &nLocal6;
        void* pLocal7 = sub_00000001436FFFC0((void*)(nLocal4 + 1), ((Object_143501090_3*)sub_00000001414C0AC0(pLocal5, 0))->n00, 0);
        ((Object_143501090_4*)((char*)pLocal7 + nLocal4))->n00 = 0;
        ((Interface_143501090_1*)pLocal3)->vf1(pLocal7, &nLocal4);
        ((Interface_143501090*)pArg2)->vf2(pLocal3);
        Object_143501090_5 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), pLocal7);
        sub_0000000143501540(((Object_143501090*)this), pLocal7, nLocal4);
        Object_143501090_6 tLocal10;
        void* pLocal9 = &tLocal10;
        unsigned char nLocal12;
        Class_143501090_0 tLocal11(Handle_141293D00((Object_140384120*)pLocal9, (Object_140384120_1*)pArg3), Allocator_143E5C680(&nLocal12));
        sub_0000000143501540(((Object_143501090*)this), sub_000000014033DF70((Object_143501090_7*)&tLocal11), (unsigned long long)sub_0000000140363840((Object_143501090_7*)&tLocal11));
        unsigned long long nLocal13 = 0;
        Object_143501090_8* pLocal14 = 0;
        for (; pLocal14 < sub_0000000140397EB0(&tLocal8); nLocal13 = (unsigned long long)(&pLocal14->n01))
        {
            void* pLocal15 = sub_0000000140397EB0(&tLocal8);
            void* pLocal16 = sub_00000001434E6D70(&tLocal8, 10, (void*)nLocal13);
            pLocal14 = (Object_143501090_8*)((Object_143501090_9*)sub_00000001404856B0(&pLocal16, &pLocal15))->p00;
            Object_143501090_10 tLocal17;
            sub_00000001416F3660((Object_1416F3660*)(&tLocal8), &tLocal17, nLocal13, (char*)pLocal14 - nLocal13);
            if (sub_0000000140C613B0(&tLocal17))
            {
                continue;
            }
            if (((Object_143501090_11*)sub_0000000140C61090_StringView::back(&tLocal17))->n00 == 13)
            {
                sub_0000000140F4CFC0((Object_140F4CFC0*)(&tLocal17), 1);
            }
            Object_143501090_12 tLocal19;
            void* pLocal18 = &tLocal19;
            if (sub_0000000143502090((Object_143502090*)(&tLocal17), 0, sub_0000000140363840((Object_143501090_7*)&tLocal11), (Object_143502090_1*)((sub_00000001403C03E0_Pair*)((Object_143501090_7*)&tLocal11))->Make(pLocal18)))
            {
                continue;
            }
            Object_143501090_13 tLocal21;
            void* pLocal20 = &tLocal21;
            sub_0000000140691910(&((Vector_1409E73B0*)(&((Object_143501090*)this)->n08))->EmplaceBack(), sub_00000001416F3660((Object_1416F3660*)(&tLocal17), pLocal20, (unsigned long long)sub_0000000140363840((Object_143501090_7*)&tLocal11), (void*)0xFFFFFFFFFFFFFFFFULL));
        }
        int nLocal23;
        void* pLocal22 = &nLocal23;
        sub_0000000143700160(pLocal7, ((Object_143501090_3*)sub_00000001414C0AC0(pLocal22, 0))->n00);
    }
}
