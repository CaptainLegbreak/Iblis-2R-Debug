// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144A66960;
struct Object_144A66AA0;
struct Object_144A66C00;
struct Object_144AB6BD0;
struct Value_144A63020;
struct Value_144A63130;
struct Value_144A63240;
struct Object_144A66960
{
    Object_144A66960(void*);   // 0x0000000144A66960
    Object_144A66960(const Object_144A66960&);
    void* _unk0x00[2];
};
struct Value_144A63020
{
    Value_144A63020(Object_144A66960);   // 0x0000000144A63020
    ~Value_144A63020();   // 0x0000000144A675B0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144A66C00
{
    Object_144A66C00(void*);   // 0x0000000144A66C00
    Object_144A66C00(const Object_144A66C00&);
    void* _unk0x00[3];
};
struct Value_144A63240
{
    Value_144A63240(Object_144A66C00);   // 0x0000000144A63240
    ~Value_144A63240();   // 0x0000000144A675E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144A66AA0
{
    Object_144A66AA0(void*);   // 0x0000000144A66AA0
    Object_144A66AA0(const Object_144A66AA0&);
    void* _unk0x00[3];
};
struct Value_144A63130
{
    Value_144A63130(Object_144A66AA0);   // 0x0000000144A63130
    ~Value_144A63130();   // 0x00000001447FF060
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void sub_0000000144A62A30(void*, void*);   // 0x0000000144A62A30
void* sub_0000000144A65DF0(void*);   // 0x0000000144A65DF0
void* sub_0000000144A65E00(void*);   // 0x0000000144A65E00
void* sub_0000000144A65E10(void*);   // 0x0000000144A65E10
void* sub_0000000144AB6BD0(Object_144AB6BD0*, const Value_144A63020&, const Value_144A63240&, const Value_144A63130&);   // 0x0000000144AB6BD0
// iblis: differs an object made on the spot is handed on

// 0x0000000144A66120
void* sub_0000000144A66120(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(216);
    sub_0000000144A62A30(pArg1, pLocal1 ? sub_0000000144AB6BD0((Object_144AB6BD0*)pLocal1, { Object_144A66960(sub_0000000144A65DF0(pArg2)) }, { Object_144A66C00(sub_0000000144A65E10(pArg3)) }, { Object_144A66AA0(sub_0000000144A65E00(pArg4)) }) : 0);
    return pArg1;
}
