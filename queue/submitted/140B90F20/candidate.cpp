// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BFA90;
struct Object_14090BA80;
struct Object_140B90F20;
struct Object_140B90F20_1;
struct Object_140B90F20_2;
struct Object_140B90F20_3;
struct Object_140B90F20_4;
struct Object_140B90F20
{
    void* _unk0x00[5];
};
struct Object_140B90F20_1
{
    void* _unk0x00[3];
};
struct Object_140B90F20_2
{
    void* p00;                          // 0x00
};
struct Object_140B90F20_3
{
    void* _unk0x00[3];
};
struct Object_140B90F20_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

struct Object_1406BFDA0
{
    void sub_00000001406BFDA0();   // 0x00000001406BFDA0
    void* _unk0x00[1];
};
void* sub_00000001406BE5E0(void*, void*, void*);   // 0x00000001406BE5E0
void sub_00000001406BE670(void*, void*, void*);   // 0x00000001406BE670
void sub_00000001406BE900(void*);   // 0x00000001406BE900
void sub_00000001406BE940(void*);   // 0x00000001406BE940
void sub_00000001406BEA10(void*);   // 0x00000001406BEA10
void sub_00000001406BEA30(void*);   // 0x00000001406BEA30
bool sub_00000001406BEA50(void*, void*);   // 0x00000001406BEA50
void* sub_00000001406BFA90(Object_1406BFA90*);   // 0x00000001406BFA90
void* sub_00000001406BFB00(void*);   // 0x00000001406BFB00
bool sub_00000001406BFBC0(void*);   // 0x00000001406BFBC0
void* sub_00000001406BFC00(void*, void*);   // 0x00000001406BFC00
void* sub_00000001406BFC40(void*);   // 0x00000001406BFC40
void* sub_00000001406BFC70(void*, void*, void*);   // 0x00000001406BFC70
void sub_00000001406BFE40(void*, void*);   // 0x00000001406BFE40
void* sub_00000001406C0030(void*);   // 0x00000001406C0030
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void sub_00000001409ACBE0(unsigned char, void*, void*);   // 0x00000001409ACBE0
void sub_0000000140B94EA0(void*);   // 0x0000000140B94EA0
bool sub_0000000140B953E0(void*, void*);   // 0x0000000140B953E0

// 0x0000000140B90F20
void sub_0000000140B90F20(unsigned char nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)2500;
    if (!pArg2)
    {
        sub_0000000140B94EA0(pArg3);
        return;
    }
    Object_140B90F20 tLocal2;
    sub_00000001406BE900(&tLocal2);
    Object_140B90F20_1 tLocal3;
    sub_00000001406BE940(&tLocal3);
    sub_00000001406BFE40(&tLocal3, &pArg2);
    while (!sub_00000001406BFBC0(&tLocal3) && sub_00000001406C0030(&tLocal2) < (void*)0x9C4)
    {
        Object_140B90F20_4* pLocal4 = (Object_140B90F20_4*)((Object_140B90F20_2*)sub_00000001406BFA90((Object_1406BFA90*)(&tLocal3)))->p00;
        ((Object_1406BFDA0*)(&tLocal3))->sub_00000001406BFDA0();
        Object_140B90F20_3 tLocal5;
        sub_00000001406BE670(&tLocal2, &tLocal5, &pLocal4);
        sub_00000001409ACBE0(nArg1, 0, pLocal4->p18);
        int nLocal7;
        void* pLocal6;
        DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal4, &pLocal6, &nLocal7);
        unsigned int nLocal8 = 0;
        for (; nLocal8 < (unsigned int)nLocal7; ++nLocal8)
        {
            void* pLocal10;
            void* pLocal9 = sub_00000001406BFC70(&tLocal2, &pLocal10, (void**)pLocal6 + nLocal8);
            void* pLocal12;
            void* pLocal11 = sub_00000001406BFC00(&tLocal2, &pLocal12);
            if (sub_00000001406BEA50(pLocal9, pLocal11))
            {
                if (sub_00000001406BE5E0(sub_00000001406BFB00(&tLocal3), sub_00000001406BFC40(&tLocal3), ((void**)pLocal6 + nLocal8)) == sub_00000001406BFC40(&tLocal3))
                {
                    sub_00000001406BFE40(&tLocal3, (void**)pLocal6 + nLocal8);
                }
            }
        }
        if (!sub_0000000140B953E0(pArg3, pLocal4))
        {
            break;
        }
    }
    sub_00000001406BEA30(&tLocal3);
    sub_00000001406BEA10(&tLocal2);
    sub_0000000140B94EA0(pArg3);
}
