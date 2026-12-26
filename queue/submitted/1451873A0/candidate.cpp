// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451929B0;
struct Object_1451944D0;
struct Object_1451944D0_1;
struct Object_145194A60;
struct Object_145194BC0;
struct Object_145A38430;
struct Object_1451873A0;
struct Object_1451873A0_1;
struct Object_1451873A0_2;
struct Object_1451873A0_3;
struct Object_1451873A0_4;
struct Object_1451873A0_5;
struct Object_1451873A0_6;
struct Object_1451873A0_7;
struct Object_1451873A0_8;
struct Object_1451873A0_9;
struct Object_1451873A0_10;
struct Object_1451873A0_11;
struct Object_1451873A0_12;
struct Object_1451873A0_13;
struct Object_1451873A0_14;
struct Object_1451873A0_15;
struct Object_1451873A0_16;
struct Object_1451873A0_17;
// plain bytes nobody named, without an array
struct Bytes4 { int a; };
struct Bytes8 { Bytes4 a, b; };
struct Bytes16 { Bytes8 a, b; };
struct Bytes32 { Bytes16 a, b; };
struct Bytes64 { Bytes32 a, b; };
struct Bytes128 { Bytes64 a, b; };
struct Object_1451873A0
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                 // 0x158
};
struct Object_1451873A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1451873A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1451873A0_3
{
    void* _unk0x00[2];
};
struct Object_1451873A0_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1451873A0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1451873A0_6
{
    void* _unk0x00[3];
};
struct Object_1451873A0_7
{
    void* _unk0x00[3];
};
struct Object_1451873A0_8
{
    void* _unk0x00[13];
};
struct alignas(8) Object_1451873A0_9
{
    void* p00;
    char a08[0x90];
};
struct Object_1451873A0_10
{
    Bytes64 _unk0x00_68;
    Bytes32 _unk0x00_28;
    Bytes8 _unk0x00_8;
};
struct alignas(8) Object_1451873A0_11
{
    Bytes128 _unk0x00_98;
    Bytes16 _unk0x00_18;
    Bytes8 _unk0x00_8;
};
struct Object_1451873A0_12
{
    void* _unk0x00[2];
};
struct Object_1451873A0_13
{
    Object_1451873A0_13() = default; Object_1451873A0_13(int);
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_1451873A0_14
{
    Object_1451873A0_14() = default; Object_1451873A0_14(int);
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_1451873A0_15
{
    Object_1451873A0_15() = default; Object_1451873A0_15(int);
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_1451873A0_16
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Handler_145167790
{
    Handler_145167790();   // 0x0000000145167790
    void* p00;
    void* p08;
};
struct Handler_145191940
{
    Handler_145191940();   // 0x0000000145191940
    void* p00;
    void* p08;
};
struct Handler_1451913C0
{
    Handler_1451913C0();   // 0x00000001451913C0
    void* p00;
    void* p08;
};
struct Handler_145191D20
{
    Handler_145191D20();   // 0x0000000145191D20
    void* p00;
    void* p08;
};
struct Handler_145191B30
{
    Handler_145191B30();   // 0x0000000145191B30
    void* p00;
    void* p08;
};
struct Client_1451944D0
{
    ~Client_1451944D0();   // 0x0000000145193800
    Handler_145167790 t00;
    Handler_145191940 t10;
    Handler_1451913C0 t20;
    Handler_145191D20 t30;
    Handler_145191B30 t40;
    bool n50 = false;
};
struct Object_1451873A0_17
{
    void* sub_00000001451944D0(Client_1451944D0&&);   // 0x00000001451944D0
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

struct Part_1451936D0
{
    Part_1451936D0(void*, void*);   // 0x000000014518BA80
    // iblis: differs a constructor
    void* aData[2];
};
struct Held_1451936D0
{
    ~Held_1451936D0();   // 0x00000001451936D0
    Part_1451936D0 tPart;
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_000000014518B440(void*, void*, unsigned char);   // 0x000000014518B440
void* sub_00000001451929B0(Object_1451929B0*, void*, void*, void*, void*);   // 0x00000001451929B0
void sub_00000001451932F0(void*);   // 0x00000001451932F0
void sub_0000000145193FF0(void*, void*);   // 0x0000000145193FF0
void sub_0000000145194110(void*, void*);   // 0x0000000145194110
void sub_0000000145194230(void*, void*);   // 0x0000000145194230
bool sub_00000001451947C0(void*, void*);   // 0x00000001451947C0
void* sub_0000000145194A60(Object_145194A60*, void*);   // 0x0000000145194A60
void* sub_0000000145194BC0(Object_145194BC0*, void*);   // 0x0000000145194BC0
bool sub_0000000145195220(void*);   // 0x0000000145195220
void* sub_0000000145195320(void*);   // 0x0000000145195320
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_000000014519DEA0(void*, void*);   // 0x000000014519DEA0
void* sub_00000001451A0360(void*, void*, void*);   // 0x00000001451A0360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001451A0780(void*);   // 0x00000001451A0780
void sub_0000000145A38430(Object_145A38430*, int);   // 0x0000000145A38430

#include <stddef.h>
struct Whole_1451873A0 { Object_1451873A0_8 m0; Object_1451873A0_9 m1; };
struct TailB { int n; };
struct HeadB1 { char c[offsetof(Whole_1451873A0, m1)]; };
struct BothB1 : HeadB1, TailB {};

// 0x00000001451873A0
void sub_00000001451873A0(Object_1451873A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (sub_0000000145195220(&pArg1->n148))
    {
        sub_00000001450DFCE0(&((Object_1451873A0_1*)sub_0000000145195380(&pArg1->n148))->n10);
    }
    Object_1451873A0_2 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = operator new(32);
    void* pLocal5 = pLocal4;
    Object_1451873A0_3 tLocal6;
    sub_000000014518B440(&tLocal6, pLocal5, nLocal3);
    sub_0000000145A38430((Object_145A38430*)sub_00000001451A0780(&tLocal6), 0);
    void* pLocal7 = operator new(200);
    ((Object_1451873A0_4*)sub_0000000145195320(&tLocal6))->p18 = pLocal7 ? sub_00000001451929B0((Object_1451929B0*)pLocal7, pArg1, pArg2, pArg3, (void*)&(const Held_1451936D0&)Held_1451936D0{ Part_1451936D0(pArg4, 0) }) : 0;
    void* pLocal8 = &pArg1->n158;
    Object_1451873A0_5* pLocal9 = (Object_1451873A0_5*)sub_0000000145194A60((Object_145194A60*)pLocal8, pArg2);
    void* pLocal10 = &pLocal9->n20;
    Object_1451873A0_6 tLocal12;
    void* pLocal11 = sub_00000001451A0360(pLocal10, &tLocal12, pArg3);
    void* pLocal13 = &pLocal9->n20;
    Object_1451873A0_7 tLocal15;
    void* pLocal14 = sub_000000014519DEA0(pLocal13, &tLocal15);
    if (sub_00000001451947C0(pLocal11, pLocal14) && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Whole_1451873A0 tWhole;
        sub_0000000145127D70((Object_145127D70*)(&tWhole.m0), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 677);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tWhole.m1, (void*)"Duplicate Client ["), pArg3), (void*)"] on bind ["), pArg2), (void*)"]");
        sub_0000000145127F90((Object_145127F90*)(&tWhole.m0));
    }
    if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Whole_1451873A0 tWhole;
        sub_0000000145127D70((Object_145127D70*)(&tWhole.m0), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 680);
        sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tWhole.m1, (void*)"Accepting client ["), pArg3), (void*)"] on bind ["), pArg2), (void*)"]");
        sub_0000000145127F90((Object_145127F90*)(&tWhole.m0));
    }
    void* pLocal20 = &pLocal9->n20;
    Object_1451873A0_17* pLocal21 = (Object_1451873A0_17*)sub_0000000145194BC0((Object_145194BC0*)pLocal20, pArg3);
    pLocal21->sub_00000001451944D0(Client_1451944D0{});
    sub_0000000145194110(&pLocal21->n00, pArg5);
    sub_0000000145194230(&pLocal21->n10, pArg4);
    sub_0000000145193FF0(&pLocal21->n20, &tLocal6);
    sub_00000001451932F0(&tLocal6);
}
