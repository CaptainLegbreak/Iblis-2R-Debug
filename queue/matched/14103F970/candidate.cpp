// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140534BF0_2;
struct Object_140680A10;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_141041420;
struct Object_14106FAB0_1;
struct Object_14103F970;
struct Object_14103F970_1;
struct Object_14103F970_2;
struct Object_14103F970_3;
struct Object_14103F970_2;
struct Object_14103F970_5;
struct Object_14103F970_6;
struct Object_14103F970_7;
struct Object_14103F970_6;
struct Object_14103F970
{
    long long _unk0x00[61];
};
struct Object_14103F970_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14103F970_2
{
    long long _unk0x00[2];
};
struct Object_14103F970_3
{
    void* _unk0x00[2];
};
struct Object_14103F970_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14103F970_6
{
    long long _unk0x00[8];
};
struct Object_14103F970_7
{
    void* _unk0x00[8];
};

extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001408A73E0(void*, Object_1408A73E0_2*, Object_1408A73E0_1*, Object_1408A73E0*);   // 0x00000001408A73E0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
bool sub_000000014106FA00(int);   // 0x000000014106FA00
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// one object in the frame
struct Group_14103F970_7
{
    Object_14103F970_5 tLocal7;
    float fLocal8;
};

// 0x000000014103F970
void sub_000000014103F970(int nArg1, void* pArg2, float fArg3, float fArg4)
{
    if (sub_000000014106FA00(nArg1))
    {
        Object_14103F970_1* pLocal1 = (Object_14103F970_1*)((Object_14103F970*)g_000000014AA402C8 + nArg1);
        if (sub_00000001410495A0(&pLocal1->n10, 0))
        {
            int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&pLocal1->n10));
            void* pLocal3 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal4 = sub_000000014105E810(pLocal3, nLocal2);
            if (pLocal4)
            {
                Object_14103F970_3 tLocal5;
                Object_14103F970_2 tLocal6;
                tLocal6 = *(Object_14103F970_2*)sub_0000000140534BF0((Object_140534BF0_2*)(&tLocal5), (void*)"", sub_0000000140535100(fArg3));
                Group_14103F970_7 tGroup7;

                tGroup7.tLocal7.f00 = fArg4;
                tGroup7.tLocal7.f04 = fArg4;
                tGroup7.fLocal8 = fArg4;
                Object_14103F970_7 tLocal9;
                Object_14103F970_6 tLocal10;
                tLocal10 = *(Object_14103F970_6*)sub_00000001408A73E0(&tLocal9, (Object_1408A73E0_2*)pArg2, (Object_1408A73E0_1*)(&tLocal6), (Object_1408A73E0*)(&tGroup7.tLocal7));
                sub_000000014106FAB0((Object_14106FAB0_1*)pLocal4, &tLocal10);
            }
        }
    }
}
