// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1403D3B60;
struct Object_1403FC100;
struct Object_1415D8460_1;
struct Object_143FFE960;
struct Object_143FFE960_1;
struct Object_143FFE960_2;
struct Object_143FFE960_3;
struct Value_1403D3B60
{
    Value_1403D3B60(Object_1403D3B60*);   // 0x00000001403D3B60
    // iblis: differs a constructor
    ~Value_1403D3B60();   // 0x00000001403D4E00
    // iblis: differs a destructor
    void* _unk0x00[7];
};
struct Value_1403D3C30
{
    Value_1403D3C30(void*, void*);   // 0x00000001403D3C30
    // iblis: differs a constructor
    ~Value_1403D3C30();   // 0x00000001403D4E00
    // iblis: differs a destructor
    void* _unk0x00[7];
};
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
struct Object_143FFE960
{
    void* _unk0x00[70];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[7];
};
struct Object_143FFE960_1
{
    void* _unk0x00[2];
};
struct Object_143FFE960_2
{
    void* _unk0x00[2];
};
struct Object_143FFE960_3
{
    void* _unk0x00[2];
};
struct Interface_143FFE960
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

struct Text_1403C03E0
{
    void* _unk0x00[2];
};
struct Text2_1403C03E0
{
    Text_1403C03E0 t;
};
struct Text_Pair
{
    Text_1403C03E0 Make() const;   // 0x00000001403C03E0
    // iblis: differs a conversion
    void* _unk0x00;
};
struct Object_141321170_1403FCAB0
{
    ~Object_141321170_1403FCAB0();   // 0x00000001403FCAB0
    void* _unk0x00[1];
};
extern char g_00000001489E2026[];   // 0x00000001489E2026
extern char g_00000001489E2027[];   // 0x00000001489E2027
extern char g_00000001489E202E[];   // 0x00000001489E202E
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403FC100(Object_1403FC100*);   // 0x00000001403FC100
void* FindTextBox(void*, void*);   // 0x000000014069D660
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415D8460(Object_1415D8460_1*, const Text2_1403C03E0&);   // 0x00000001415D8460
// iblis: differs its text is made in the call
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
bool sub_0000000143C65650(void*);   // 0x0000000143C65650
// iblis: differs the result is used here

// 0x0000000143FFE960
void sub_0000000143FFE960(void* pArg1)
{
    Object_143FFE960 tLocal1;
    sub_00000001403FC100((Object_1403FC100*)(&tLocal1));
    unsigned char nLocal2 = (unsigned char)sub_0000000143C65650(&tLocal1);
    void* pLocal3 = FindTextBox(pArg1, (void*)"ActiveUserName");
    if (pLocal3)
    {
        Object_143FFE960_1 tLocal4;
        from_c_str((Object_140384160*)(&tLocal4), g_00000001489E2026);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal4);
        ((Interface_143FFE960*)pLocal3)->vf9(0);
        ((Interface_143FFE960*)pLocal3)->vf10(0);
    }
    void* pLocal5 = FindTextBox(pArg1, (void*)"UserCode");
    if (pLocal5)
    {
        unsigned char nLocal6;
        sub_00000001415D8460((Object_1415D8460_1*)pLocal5, { (*(const Text_Pair*)(void*)&(nLocal2 ? *(const Value_1403D3B60*)(void*)&(const Value_1403D3B60&)Value_1403D3B60((Object_1403D3B60*)(&tLocal1.n230)) : *(const Value_1403D3B60*)(void*)&(const Value_1403D3C30&)Value_1403D3C30(g_00000001489E2027, Allocator_143E5C680(&nLocal6)))).Make() });
    }
    void* pLocal8 = FindTextBox(pArg1, (void*)"Url");
    if (pLocal8)
    {
        unsigned char nLocal9;
        sub_00000001415D8460((Object_1415D8460_1*)pLocal8, { (*(const Text_Pair*)(void*)&(nLocal2 ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(&tLocal1) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(g_00000001489E202E, Allocator_143E5C680(&nLocal9)))).Make() });
    }
    sub_00000001415F20C0((D2UIWidgetStrc*)pArg1);
    ((Object_141321170_1403FCAB0*)(&tLocal1))->Object_141321170_1403FCAB0::~Object_141321170_1403FCAB0();
}
