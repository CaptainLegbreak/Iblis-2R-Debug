// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BEC30;
struct Object_1406BFA90;
struct Object_14090BA80;
struct Object_1406BDF30;
struct Object_1406BDF30_1;
struct Object_1406BDF30_2;
struct Object_1406BDF30_3;
struct Object_1406BDF30_4;
struct Object_1406BDF30_5;
struct Object_1406BDF30_6;
struct Object_1406BDF30_7;
struct Object_1406BDF30_8;
struct Object_1406BDF30_9;
struct Object_1406BDF30_10;
struct Object_1406BDF30_11;
struct Object_1406BDF30_12;
struct Object_1406BDF30
{
    void* _unk0x00[5];
};
struct Object_1406BDF30_1
{
    void* _unk0x00[3];
};
struct Object_1406BDF30_2
{
    void* p00;                          // 0x00
};
struct Object_1406BDF30_3
{
    void* _unk0x00[3];
};
struct Object_1406BDF30_4
{
    int _unk0x00[3];
};
struct Object_1406BDF30_5
{
    void* _unk0x00[2];
};
struct Object_1406BDF30_6
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short _unk0x0E;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int _unk0x1C;
    int _unk0x20;
};
struct Object_1406BDF30_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1406BDF30_8
{
    void* p00;                          // 0x00
};
struct Object_1406BDF30_9
{
    void* _unk0x00[2];
};
struct Object_1406BDF30_10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1406BDF30_11
{
    void* _unk0x00[2];
};
struct Object_1406BDF30_12
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

struct Object_1406BFDA0
{
    void sub_00000001406BFDA0();   // 0x00000001406BFDA0
    void* _unk0x00[1];
};
void* sub_000000014036AED0(void*);   // 0x000000014036AED0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_00000001406BE5E0(void*, void*, void*);   // 0x00000001406BE5E0
void sub_00000001406BE670(void*, void*, void*);   // 0x00000001406BE670
void sub_00000001406BE900(void*);   // 0x00000001406BE900
void sub_00000001406BE940(void*);   // 0x00000001406BE940
void sub_00000001406BE9B0(void*);   // 0x00000001406BE9B0
void sub_00000001406BEA10(void*);   // 0x00000001406BEA10
void sub_00000001406BEA30(void*);   // 0x00000001406BEA30
bool sub_00000001406BEA50(void*, void*);   // 0x00000001406BEA50
bool sub_00000001406BEAA0(void*, void*);   // 0x00000001406BEAA0
void* sub_00000001406BEAF0(void*);   // 0x00000001406BEAF0
void sub_00000001406BEB10(void*);   // 0x00000001406BEB10
void sub_00000001406BEC30(Object_1406BEC30*, void*);   // 0x00000001406BEC30
void* sub_00000001406BFA90(Object_1406BFA90*);   // 0x00000001406BFA90
void sub_00000001406BFAC0(void*, void*);   // 0x00000001406BFAC0
void* sub_00000001406BFB00(void*);   // 0x00000001406BFB00
bool sub_00000001406BFBC0(void*);   // 0x00000001406BFBC0
void* sub_00000001406BFC00(void*, void*);   // 0x00000001406BFC00
void* sub_00000001406BFC40(void*);   // 0x00000001406BFC40
void* sub_00000001406BFC70(void*, void*, void*);   // 0x00000001406BFC70
void sub_00000001406BFE40(void*, void*);   // 0x00000001406BFE40
void* sub_00000001406C0030(void*);   // 0x00000001406C0030
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void sub_00000001409ACBE0(unsigned char, void*, void*);   // 0x00000001409ACBE0

// 0x00000001406BDF30
void sub_00000001406BDF30(void* pArg1)
{
    void* pLocal1 = (void*)2500;
    Object_1406BDF30 tLocal2;
    sub_00000001406BE900(&tLocal2);
    Object_1406BDF30_1 tLocal3;
    sub_00000001406BE940(&tLocal3);
    Object_1406BDF30_12* pLocal4 = (Object_1406BDF30_12*)UnitGetCenterRoom();
    if (!pLocal4)
    {
        sub_00000001406BEA30(&tLocal3);
        sub_00000001406BEA10(&tLocal2);
        sub_00000001406BE9B0(pArg1);
        return;
    }
    sub_00000001406BFE40(&tLocal3, &pLocal4);
    Object_1406BDF30_6 tLocal8;
    while (!sub_00000001406BFBC0(&tLocal3) && sub_00000001406C0030(&tLocal2) < (void*)0x9C4)
    {
        Object_1406BDF30_7* pLocal5 = (Object_1406BDF30_7*)((Object_1406BDF30_2*)sub_00000001406BFA90((Object_1406BFA90*)(&tLocal3)))->p00;
        ((Object_1406BFDA0*)(&tLocal3))->sub_00000001406BFDA0();
        Object_1406BDF30_3 tLocal6;
        sub_00000001406BE670(&tLocal2, &tLocal6, &pLocal5);
        Object_1406BDF30_5 tLocal7;
        *(Object_1406BDF30_4*)(&tLocal8) = *(Object_1406BDF30_4*)sub_000000014036AED0(&tLocal7);
        sub_00000001409ACBE0(tLocal8.n01, 0, pLocal5->p18);
        int nLocal10;
        void* pLocal9;
        DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal5, &pLocal9, &nLocal10);
        unsigned int nLocal11 = 0;
        for (; nLocal11 < (unsigned int)nLocal10; ++nLocal11)
        {
            void* pLocal13;
            void* pLocal12 = sub_00000001406BFC70(&tLocal2, &pLocal13, (void**)pLocal9 + nLocal11);
            void* pLocal15;
            void* pLocal14 = sub_00000001406BFC00(&tLocal2, &pLocal15);
            if (sub_00000001406BEA50(pLocal12, pLocal14))
            {
                if (sub_00000001406BE5E0(sub_00000001406BFB00(&tLocal3), sub_00000001406BFC40(&tLocal3), ((void**)pLocal9 + nLocal11)) == sub_00000001406BFC40(&tLocal3))
                {
                    sub_00000001406BFE40(&tLocal3, (void**)pLocal9 + nLocal11);
                }
            }
        }
        sub_00000001406BEC30((Object_1406BEC30*)pArg1, pLocal5);
    }
    void* pLocal20 = &tLocal2;
    void* pLocal21;
    sub_00000001406BFAC0(pLocal20, &pLocal21);
    void* pLocal22;
    sub_00000001406BFC00(pLocal20, &pLocal22);
    for (; sub_00000001406BEAA0(&pLocal21, &pLocal22); sub_00000001406BEB10(&pLocal21))
    {
        Object_1406BDF30_10* pLocal23 = (Object_1406BDF30_10*)((Object_1406BDF30_8*)sub_00000001406BEAF0(&pLocal21))->p00;
        if ((void*)pLocal23 == pLocal4)
        {
            continue;
        }
        Object_1406BDF30_9 tLocal24;
        *(Object_1406BDF30_4*)(&tLocal8.n0C) = *(Object_1406BDF30_4*)sub_000000014036AED0(&tLocal24);
        sub_00000001409ACBE0(tLocal8.n0D, pLocal23->p18, 0);
    }
    Object_1406BDF30_11 tLocal25;
    *(Object_1406BDF30_4*)(&tLocal8.n18) = *(Object_1406BDF30_4*)sub_000000014036AED0(&tLocal25);
    sub_00000001409ACBE0(tLocal8.n19, 0, pLocal4->p18);
    sub_00000001406BEA30(&tLocal3);
    sub_00000001406BEA10(&tLocal2);
    sub_00000001406BE9B0(pArg1);
}
