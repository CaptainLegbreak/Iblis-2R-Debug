// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_14055C1B0_1;
struct Object_14055C1B0_3;
struct Object_140A6A120;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct UNIT;
struct Object_1405546A0;
struct Object_1405546A0_1;
struct Object_1405546A0_2;
struct Object_1405546A0_3;
struct Object_1405546A0_4;
struct Object_1405546A0_5;
struct Object_1405546A0_6;
struct Object_1405546A0_7;
struct Object_1405546A0_8;
struct Object_1405546A0_9;
struct Object_1405546A0
{
    void* _unk0x00[32];
};
struct Object_1405546A0_1
{
    void* _unk0x00[4];
};
struct Object_1405546A0_2
{
    int n00;                            // 0x00
};
struct Object_1405546A0_3
{
    Object_1405546A0_3() = default;
    Object_1405546A0_3(int, int);   // 0x0000000140A6A120
    // iblis: differs a constructor
    void* _unk0x00[1];
    unsigned int n08;                   // 0x08
    int _unk0x0C;
};
struct Object_1405546A0_4
{
    int n00;                            // 0x00
};
struct Object_1405546A0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1405546A0_6
{
    unsigned short n00;                 // 0x00
};
struct Object_1405546A0_8
{
    long long _unk0x00[4];
};
struct Object_1405546A0_7
{
    unsigned short a00[16][16];         // 0x00
};
struct Point_1405546A0
{
    unsigned short nX;                  // 0x00
    unsigned short nY;                  // 0x02
};
struct Object_1405546A0_9
{
    unsigned short n00;                 // 0x00
};

struct D2Array_14055DCB0
{
    int& operator[](unsigned long long);   // 0x000000014055DCB0
    void* _unk0x00[1];
};
bool sub_000000014036B040();   // 0x000000014036B040
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014055C0E0(Object_14055C0E0_2*, Object_14055C0E0_3*);   // 0x000000014055C0E0
void sub_000000014055C150(void*, void*);   // 0x000000014055C150
void sub_000000014055C1B0(Object_14055C1B0_1*, Object_14055C1B0_3*);   // 0x000000014055C1B0
void* sub_000000014055DD70(void*, void*);   // 0x000000014055DD70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001405546A0
bool sub_00000001405546A0(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5, unsigned char nArg6)
{
    Object_1405546A0 tLocal8 = {};
    Object_1405546A0_7 tLocal1;
    memset(&tLocal1, 255, 512);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg5);
    Object_1405546A0_1 tLocal3;
    sub_0000000140B0CE20(nLocal2, sub_00000001409F8DC0((UNIT*)pArg5, nArg6, !sub_000000014036B040()), 0, &tLocal3);
    Object_1405546A0_2 tLocal4 = {};
    Object_1405546A0_3 tLocal7 = { nArg6, tLocal4.n00 };
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = sub_000000014039C750(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[](nLocal5))->n00, 4);
        if (!sub_0000000140A71E90(pLocal6, (Object_140A71E90_3*)(&tLocal7), (Object_140A71E90*)(&tLocal3), &tLocal8))
        {
            return false;
        }
        else
        {
            sub_0000000140A72100(pLocal6, (Object_140A72100_1*)(&tLocal7), &tLocal8);
            int nLocal9 = sub_00000001409F7610(pLocal6);
            unsigned int nLocal10 = nLocal9;
            ((Object_1405546A0_5*)sub_000000014055DD70(pArg1, (void*)nLocal5))->n00 = nLocal10;
            ((Object_1405546A0_5*)sub_000000014055DD70(pArg2, (void*)nLocal5))->n00 = tLocal7.n08;
            tLocal1.a00[(unsigned int)UnitGetGameX((UNIT*)pLocal6)][(unsigned int)UnitGetGameY((UNIT*)pLocal6)] = (unsigned short)nLocal5;
        }
    }
    unsigned long long nLocal12 = 0;
    for (; nLocal12 < nArg4; ++nLocal12)
    {
        unsigned short nLocal14 = tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg2, (void*)nLocal12))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg2, (void*)nLocal12))->nY];
        if ((unsigned long long)(unsigned int)nLocal14 < nArg4)
        {
            void* pLocal15 = sub_000000014039C750(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[](nLocal12))->n00, 4);
            void* pLocal16 = sub_000000014039C750(((Object_1405546A0_4*)&((D2Array_14055DCB0*)pArg3)->operator[]((unsigned long long)(unsigned int)nLocal14))->n00, 4);
            unsigned char nLocal18;
            unsigned char nLocal17;
            sub_0000000140A42040(pLocal15, &nLocal17, &nLocal18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
            unsigned char nLocal20;
            unsigned char nLocal19;
            sub_0000000140A42040(pLocal16, &nLocal19, &nLocal20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
            if (nLocal17 == nLocal19 && nLocal18 == nLocal20)
            {
                sub_000000014055C0E0((Object_14055C0E0_2*)&tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)nLocal12))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)nLocal12))->nY], (Object_14055C0E0_3*)&tLocal1.a00[((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14))->nX][((Point_1405546A0*)sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14))->nY]);
                void* pLocal25 = sub_000000014055DD70(pArg1, (void*)(unsigned long long)(unsigned int)nLocal14);
                void* pLocal26 = sub_000000014055DD70(pArg1, (void*)nLocal12);
                sub_000000014055C1B0((Object_14055C1B0_1*)pLocal26, (Object_14055C1B0_3*)pLocal25);
                void* pLocal27 = &((D2Array_14055DCB0*)pArg3)->operator[]((unsigned long long)(unsigned int)nLocal14);
                void* pLocal28 = &((D2Array_14055DCB0*)pArg3)->operator[](nLocal12);
                sub_000000014055C150(pLocal28, pLocal27);
            }
        }
    }
    return true;
}
