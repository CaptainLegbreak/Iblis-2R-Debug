// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A417B0;
struct Object_145A417B0_2;
struct Value;
struct Object_145A4C470;
struct Object_145A4C470_1;
struct Object_145A4C470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_145A4C470_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Value
{
    Value(Value const&);   // 0x0000000145A42040
    void* _unk0x00[1];
};
void* sub_0000000145A417B0(Object_145A417B0_2*, Object_145A417B0*);   // 0x0000000145A417B0

struct E_145A4C470_0
{
    E_145A4C470_0(Object_145A417B0*);   // 0x0000000145A417B0
    ~E_145A4C470_0();   // 0x0000000145A41890
    void* a00[2];
};
struct Class_145A4C470
{
    Class_145A4C470(Object_145A4C470* pArg2);
    E_145A4C470_0 m0;
};

// 0x0000000145A4C470
Class_145A4C470::Class_145A4C470(Object_145A4C470* pArg2)
    : m0((Object_145A417B0*)(&pArg2->n00))
{
    void* pLocal2 = &((Object_145A4C470_1*)this)->n10;
    ((Value*)pLocal2)->Value::Value(*(Value const*)(&pArg2->n10));
}
