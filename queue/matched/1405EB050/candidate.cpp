// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403FF7F0;
struct Object_1405EB050;
struct Object_1405EB050_1;
struct Object_1405EB050_2;
struct Object_1405EB050_3;
struct Object_1405EB050
{
    void* p00;                          // 0x00
};
struct Object_1405EB050_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405EB050_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405EB050_3
{
    void* _unk0x00[2];
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_000000014052EA20(void*, void*);   // 0x000000014052EA20
void sub_00000001405EAC70(void*, void*, void*, int);   // 0x00000001405EAC70
void sub_00000001405EAD30(void*, void*, int);   // 0x00000001405EAD30

// 0x00000001405EB050
void sub_00000001405EB050(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal1, pArg1), (void*)"Player", pArg2, 0);
    if (nArg3 >= 0)
    {
        void* pLocal3;
        sub_00000001403FF7F0((Object_1403FF7F0*)pArg1, &pLocal3, (void*)"MonsterPerClass");
        void* pLocal5;
        void* pLocal4 = &pLocal5;
        void* pLocal6;
        if (sub_0000000140357070(&pLocal3, ((Object_1405EB050*)sub_00000001403541B0((void**)pLocal4, (void**)Owner_14083F040::sub_00000001403FFE80(pArg1, &pLocal6)))->p00))
        {
            int nLocal7 = 0;
            void* pLocal8 = &((Object_1405EB050_1*)sub_00000001403574D0(&pLocal3))->n10;
            void* pLocal9;
            sub_000000014044D900(pLocal8, &pLocal9);
            void* pLocal10 = &pLocal9;
            Object_1405EB050_2* pLocal11 = (Object_1405EB050_2*)sub_0000000140450A00(pLocal10);
            void* pLocal12 = sub_0000000140450BA0(pLocal10);
            for (; pLocal11 != pLocal12; pLocal11 = (Object_1405EB050_2*)(&pLocal11->n10))
            {
                void* pLocal13 = pLocal11;
                if (nArg3 == nLocal7)
                {
                    void* pLocal15;
                    void* pLocal14 = &pLocal15;
                    sub_00000001405EAD30(sub_00000001403FF9C0(pLocal13, pLocal14), pArg2, 1);
                    void* pLocal17;
                    void* pLocal16 = &pLocal17;
                    sub_00000001405EAD30(sub_00000001403FF9C0(pLocal13, pLocal16), pArg2, 10);
                    break;
                }
                ++nLocal7;
            }
            sub_0000000140444B00(&pLocal9);
        }
    }
    else
    {
        void* pLocal19;
        void* pLocal18 = &pLocal19;
        sub_00000001405EAC70(sub_000000014052EA20(pLocal18, pArg1), (void*)"Monster", pArg2, 1);
    }
    void* pLocal21;
    void* pLocal20 = &pLocal21;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal20, pArg1), (void*)"Object", pArg2, 2);
    void* pLocal23;
    void* pLocal22 = &pLocal23;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal22, pArg1), (void*)"Item", pArg2, 3);
    void* pLocal25;
    void* pLocal24 = &pLocal25;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal24, pArg1), (void*)"RoomTile", pArg2, 4);
    void* pLocal27;
    void* pLocal26 = &pLocal27;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal26, pArg1), (void*)"NPC", pArg2, 5);
    void* pLocal29;
    void* pLocal28 = &pLocal29;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal28, pArg1), (void*)"Corpse", pArg2, 6);
    void* pLocal31;
    void* pLocal30 = &pLocal31;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal30, pArg1), (void*)"Pet", pArg2, 7);
    void* pLocal33;
    void* pLocal32 = &pLocal33;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal32, pArg1), (void*)"Ally", pArg2, 8);
    Object_1405EB050_3 tLocal35;
    void* pLocal34 = &tLocal35;
    sub_00000001405EAC70(sub_000000014052EA20(pLocal34, pArg1), (void*)"PlayerCorpse", pArg2, 9);
    sub_00000001403FC450(pArg1);
}
