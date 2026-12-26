// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D7CD0_1;
struct Object_1434DC8B0;
struct sub_000000014033A950_Object;
struct Object_1434D0870;
struct Object_1434D0870_1;
struct Object_1434D0870_2;
struct Object_1434D0870_3;
struct Object_1434D0870_4;
struct Object_1434D0870_5;
struct Object_1434D0870_6;
struct Object_1434D0870
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x14B];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1434D0870_1
{
    long long _unk0x00[7];
};
struct Object_1434D0870_2
{
    void* _unk0x00[3];
};
struct Object_1434D0870_3
{
    void* _unk0x00[3];
};
struct Object_1434D0870_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1434D0870_5
{
    void* p00;                          // 0x00
};
struct Object_1434D0870_6
{
    long long _unk0x00[7];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403D4E00
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001434D7CD0(Object_1434D7CD0_1*, void*, void*);   // 0x00000001434D7CD0
bool sub_00000001434DC5A0(void*, void*);   // 0x00000001434DC5A0
bool sub_00000001434DC640(void*, void*);   // 0x00000001434DC640
void* sub_00000001434DC8B0(Object_1434DC8B0*, void*);   // 0x00000001434DC8B0
void* sub_00000001434DCD10(void*);   // 0x00000001434DCD10
void* sub_00000001434DCEC0(void*);   // 0x00000001434DCEC0
void* sub_00000001434DD1D0(void*);   // 0x00000001434DD1D0
void* sub_00000001434E4FE0(void*, void*);   // 0x00000001434E4FE0
void* sub_00000001434E57D0(void*, void*);   // 0x00000001434E57D0
// iblis: differs the result is used here
void* sub_00000001434E58B0(void*, void*);   // 0x00000001434E58B0
void sub_00000001434E69D0(void*, void*, void*);   // 0x00000001434E69D0

struct Param_1434D0870_3
{
    Param_1434D0870_3(const Param_1434D0870_3&);
    ~Param_1434D0870_3();   // 0x00000001434DB750
    void* a00;
};
struct Class_1434D0870_0
{
    Class_1434D0870_0(void*);   // 0x0000000140339D20
    ~Class_1434D0870_0();   // 0x000000014033A950
    void* a00;
};
struct Class_1434D0870_1
{
    Class_1434D0870_1(void*, void*);   // 0x00000001403D3C30
    ~Class_1434D0870_1();   // 0x00000001403D4E00
    long long _unk0x00[7];
};
struct Class_1434D0870_2
{
    Class_1434D0870_2(void*, void*);   // 0x00000001403D3C30
    ~Class_1434D0870_2();   // 0x00000001403D4E00
    long long _unk0x00[7];
};

// 0x00000001434D0870
unsigned char sub_00000001434D0870(void* pArg1, void* pArg2, Param_1434D0870_3 tArg3)
{
    if (!((Object_1434D0870*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n54)
    {
        return 0;
    }
    Class_1434D0870_0 pLocal2(&((Object_1434D0870*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1C0);
    Object_1434D0870_2 tLocal5;
    {
    unsigned char nLocal4;
    Class_1434D0870_1 tLocal3(sub_0000000140396840(pArg2), Allocator_143E5C680(&nLocal4));
    sub_00000001434E69D0(&((Object_1434D0870*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1A0, &tLocal5, (Object_1434D0870_1*)&tLocal3);
    }
    Object_1434D0870_3 tLocal6;
    if (sub_00000001434DC5A0(&tLocal5, sub_00000001434E57D0(&((Object_1434D0870*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1A0, &tLocal6)))
    {
        void* pLocal7 = &((Object_1434D0870_4*)sub_00000001434DCD10(&tLocal5))->n38;
        void* pLocal8;
        sub_00000001434E4FE0(pLocal7, &pLocal8);
        void* pLocal9;
        sub_00000001434E58B0(pLocal7, &pLocal9);
        for (; sub_00000001434DC640(&pLocal8, &pLocal9); sub_00000001434DD1D0(&pLocal8))
        {
            Object_1434D0870_5* pLocal10 = (Object_1434D0870_5*)sub_00000001434DCEC0(&pLocal8);
            if (pLocal10->p00 == pArg1)
            {
                return 0;
            }
        }
    }
    unsigned char nLocal13;
    {
    Class_1434D0870_2 tLocal12(sub_0000000140396840(pArg2), Allocator_143E5C680(&nLocal13));
    sub_00000001434D7CD0((Object_1434D7CD0_1*)sub_00000001434DC8B0((Object_1434DC8B0*)(&((Object_1434D0870*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1A0), (Object_1434D0870_6*)&tLocal12), &pArg1, ((void*)&tArg3));
    }
    return 1;
}
