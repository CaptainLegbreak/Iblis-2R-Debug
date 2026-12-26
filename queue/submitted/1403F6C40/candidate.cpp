// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403F6C40;
struct Object_1403F6C40_1;
struct Object_1403F6C40_2;
struct Value_1403FBAB0
{
    Value_1403FBAB0(void*);   // 0x00000001403FBAB0
    // iblis: differs a constructor
    ~Value_1403FBAB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Value_140383FB0
{
    Value_140383FB0(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a constructor
    ~Value_140383FB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Object_1403F6C40
{
    void* _unk0x00[36];
};
struct Object_1403F6C40_1
{
    void* _unk0x00[36];
};
struct Object_1403F6C40_2
{
    void* _unk0x00[36];
};

struct Object_141321170_1403FCB70
{
    ~Object_141321170_1403FCB70();   // 0x00000001403FCB70
    void* _unk0x00[1];
};
extern char g_0000000145BDF14A[];   // 0x0000000145BDF14A
extern char g_0000000145BDF14B[];   // 0x0000000145BDF14B
extern char g_0000000145BDF152[];   // 0x0000000145BDF152
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_00000001403F6A10(void*);   // 0x00000001403F6A10
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
bool sub_0000000140400720(void*);   // 0x0000000140400720
void* sub_00000001404008F0(void*);   // 0x00000001404008F0
int sub_000000014197C4A0();   // 0x000000014197C4A0

// 0x00000001403F6C40
void* sub_00000001403F6C40(void* pArg1)
{
    Object_1403F6C40 tLocal1;
    sub_00000001403F6A10(&tLocal1);
    int nLocal2 = sub_000000014197C4A0();
    switch (nLocal2)
    {
    case 0:
    {
        void* pLocal3 = (void*)"https://shop.battle.net/product/diablo_ii_resurrected_reign_of_the_warlock";
            unsigned char nLocal4;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal1) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal1)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal3, Allocator_143E5C680(&nLocal4))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 2:
    {
        void* pLocal5 = g_0000000145BDF14A;
            Object_1403F6C40_1 tLocal6;
            unsigned char nLocal7;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal6) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal6)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal5, Allocator_143E5C680(&nLocal7))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 3:
    {
        void* pLocal8 = g_0000000145BDF14B;
            Object_1403F6C40_2 tLocal9;
            unsigned char nLocal10;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal9) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal9)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal8, Allocator_143E5C680(&nLocal10))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    default:
        unsigned char nLocal11;
        ((Value_140383FB0*)pArg1)->Value_140383FB0::Value_140383FB0(g_0000000145BDF152, Allocator_143E5C680(&nLocal11));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
}
