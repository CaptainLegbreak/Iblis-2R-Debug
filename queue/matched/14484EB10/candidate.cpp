// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144850E00;
struct Object_144850F70;
struct Object_1448516F0;
struct Object_144A52620;
struct Value_144844BD0;
struct Value_144844CE0;
struct Value_144845240;
struct Object_1448516F0
{
    Object_1448516F0(void*);   // 0x00000001448516F0
    Object_1448516F0(const Object_1448516F0&);
    void* _unk0x00[3];
};
struct Value_144845240
{
    Value_144845240(Object_1448516F0);   // 0x0000000144845240
    ~Value_144845240();   // 0x0000000144854880
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144850E00
{
    Object_144850E00(void*);   // 0x0000000144850E00
    Object_144850E00(const Object_144850E00&);
    void* _unk0x00[3];
};
struct Value_144844BD0
{
    Value_144844BD0(Object_144850E00);   // 0x0000000144844BD0
    ~Value_144844BD0();   // 0x0000000144854790
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144850F70
{
    Object_144850F70(void*);   // 0x0000000144850F70
    Object_144850F70(const Object_144850F70&);
    void* _unk0x00[3];
};
struct Value_144844CE0
{
    Value_144844CE0(Object_144850F70);   // 0x0000000144844CE0
    ~Value_144844CE0();   // 0x00000001448547C0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void sub_0000000144841D20(void*, void*);   // 0x0000000144841D20
void* sub_000000014484D2F0(void*);   // 0x000000014484D2F0
void* sub_000000014484D300(void*);   // 0x000000014484D300
void* sub_000000014484D310(void*);   // 0x000000014484D310
void* sub_0000000144A52620(Object_144A52620*, const Value_144845240&, const Value_144844BD0&, const Value_144844CE0&);   // 0x0000000144A52620
// iblis: differs an object made on the spot is handed on

// 0x000000014484EB10
void* sub_000000014484EB10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(256);
    sub_0000000144841D20(pArg1, pLocal1 ? sub_0000000144A52620((Object_144A52620*)pLocal1, { Object_1448516F0(sub_000000014484D310(pArg2)) }, { Object_144850E00(sub_000000014484D2F0(pArg3)) }, { Object_144850F70(sub_000000014484D300(pArg4)) }) : 0);
    return pArg1;
}
