// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436842C0_1;
struct Object_1436842C0_3;
struct Object_1436843C0;
struct Object_1436843C0_1;
struct Object_143689AC0;
struct Object_1436A8500;
struct Object_1436A85E0;
struct Object_1436A85E0_1;
struct Object_14368B2D0;
struct Object_14368B2D0_1;
struct Object_14368B2D0;
struct Object_14368B2D0_3;
struct Object_14368B2D0_4;
struct Object_14368B2D0;
struct Object_14368B2D0;
struct Object_14368B2D0_7;
struct Object_14368B2D0
{
    long long _unk0x00[2];
};
struct Object_14368B2D0_1
{
    void* _unk0x00[2];
};
struct Object_14368B2D0_3
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
    char _unk0xF0[0xBD0];
    Object_14368B2D0_4* pCC0;           // 0xCC0
};
struct Object_14368B2D0_4
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14368B2D0_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};

int sub_00000001436842C0(Object_1436842C0_3*, Object_1436842C0_1*, unsigned char);   // 0x00000001436842C0
bool sub_00000001436843C0(Object_1436843C0_1*, Object_1436843C0*, void*, int(*)(void*,void*,void*));   // 0x00000001436843C0
int sub_0000000143689AC0(void*, Object_143689AC0*, unsigned char);   // 0x0000000143689AC0
int sub_000000014368B270(void*, void*, void*);   // 0x000000014368B270
int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_14368B2D0, Object_14368B2D0);   // 0x00000001436A85E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014368B2D0
int sub_000000014368B2D0(Object_14368B2D0_3* pArg1)
{
    Object_14368B2D0_1 tLocal1;
    Object_14368B2D0 tLocal2;
    tLocal2 = *(Object_14368B2D0*)sub_00000001436A8500((Object_1436A8500*)(&tLocal1));
    do
    {
    } while (false);
    if (pArg1->pE8)
    {
        sub_00000001436A2080(pArg1, 5, 2);
    }
    Object_14368B2D0_7 tLocal5;
    tLocal5.p10 = sub_00000001436A85E0(tLocal2, *(Object_14368B2D0*)(&pArg1->pCC0->n40));
    if (pArg1->pE8)
    {
        sub_00000001436A2110(pArg1, 5);
    }
    if ((long long)tLocal5.p10 >= 1000)
    {
        tLocal5.p00 = pArg1;
        tLocal5.p08 = 0;
        while (sub_00000001436843C0((Object_1436843C0_1*)pArg1, (Object_1436843C0*)pArg1->pCC0, &tLocal5, (int(*)(void*,void*,void*))sub_000000014368B270))
        {
            sub_00000001436842C0((Object_1436842C0_3*)pArg1, (Object_1436842C0_1*)tLocal5.p08, 1);
            sub_0000000143689AC0(pArg1, (Object_143689AC0*)tLocal5.p08, 1);
        }
        if (pArg1->pE8)
        {
            sub_00000001436A2080(pArg1, 5, 2);
        }
        *(Object_14368B2D0*)(&pArg1->pCC0->n40) = tLocal2;
        if (pArg1->pE8)
        {
            return sub_00000001436A2110(pArg1, 5);
        }
    }
}
