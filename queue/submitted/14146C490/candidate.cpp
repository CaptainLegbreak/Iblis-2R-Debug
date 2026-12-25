// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414748A0;
struct Object_1414748A0_1;
struct Object_1414748A0_2;
struct Object_1416F78C0_1;
struct Object_14146C490;
struct Object_14146C490_1;
struct Object_14146C490_2;
struct Object_14146C490_3;
struct Object_14146C490_4;
struct Object_14146C490_5;
struct Object_14146C490_6;
struct Object_14146C490
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
};
struct Object_14146C490_1
{
    char _unk0x00[0x7A2];
    unsigned char n7A2;                 // 0x7A2
};
struct Object_14146C490_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14146C490_3
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14146C490_4
{
    long long _unk0x00[2];
};
struct Object_14146C490_5
{
    long long _unk0x00[10];
};
struct Object_14146C490_6
{
    long long _unk0x00[4];
};

extern char g_000000014AAD60C8[];   // 0x000000014AAD60C8
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
void sub_000000014146C330(void*, void*, void*);   // 0x000000014146C330
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014146DD20(void*, void*);   // 0x000000014146DD20
void sub_0000000141473AA0(void*, void*);   // 0x0000000141473AA0
void* sub_00000001414748A0(Object_1414748A0*, void*, Object_1414748A0_1*, Object_1414748A0_2*);   // 0x00000001414748A0
void* sub_000000014147C650(void*);   // 0x000000014147C650
void* sub_000000014147C830(void*);   // 0x000000014147C830
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0

// 0x000000014146C490
void sub_000000014146C490(Object_14146C490_1* pArg1, void* pArg2)
{
    Object_14146C490 tLocal1;
    sub_000000014146C330(pArg1, &tLocal1, pArg2);
    if (pArg1->n7A2)
    {
        unsigned char nLocal2 = 0;
        tLocal1.f10 = tLocal1.f00;
        tLocal1.f14 = tLocal1.f04;
        tLocal1.f18 = tLocal1.f08;
        tLocal1.f1C = 10.0f;
        void* pLocal3 = g_000000014AAD60C8;
        Object_14146C490_2* pLocal4 = (Object_14146C490_2*)sub_000000014147C650(pLocal3);
        void* pLocal5 = sub_000000014147C830(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = (Object_14146C490_2*)(&pLocal4->n10))
        {
            Object_14146C490_3* pLocal6 = (Object_14146C490_3*)pLocal4;
            if (0.0f >= pLocal6->f0C)
            {
                nLocal2 = 1;
                *(Object_14146C490_4*)pLocal6 = *(Object_14146C490_4*)(&tLocal1.f10);
                break;
            }
        }
        if (!nLocal2)
        {
            sub_0000000141473AA0(g_000000014AAD60C8, &tLocal1.f10);
        }
    }
    void* pLocal7 = EntitySystem::GetInstance();
    Object_14146C490_6 tLocal9;
    Object_14146C490_5 tLocal8;
    sub_000000014146DD20(&tLocal8, sub_00000001414748A0((Object_1414748A0*)(&tLocal9), pArg1, (Object_1414748A0_1*)pArg2, (Object_1414748A0_2*)(&tLocal1)));
    int nLocal10 = sub_000000014066A710((void*)"");
    sub_00000001416F78C0((Object_1416F78C0_1*)pLocal7, nLocal10, &tLocal8, 1);
    sub_000000014110A4F0(&tLocal8);
}
