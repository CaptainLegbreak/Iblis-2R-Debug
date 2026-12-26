// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_145A417B0;
struct Object_145A417B0_2;
struct Value;
struct Object_145A47DB0;
struct Object_145A47DB0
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
void* sub_0000000145A4B870(void*);   // 0x0000000145A4B870
void* sub_0000000145A4B8B0(void*);   // 0x0000000145A4B8B0

struct E_145A47DB0_0
{
    E_145A47DB0_0(Object_145A417B0*);   // 0x0000000145A417B0
    ~E_145A47DB0_0();   // 0x0000000145A41890
    void* a00[2];
};
struct Class_145A47DB0
{
    Class_145A47DB0(void* pArg2, void* pArg3);
    E_145A47DB0_0 m0;
};

// 0x0000000145A47DB0
Class_145A47DB0::Class_145A47DB0(void* pArg2, void* pArg3)
    : m0((Object_145A417B0*)sub_0000000145A4B870(pArg2))
{
    void* pLocal2 = &((Object_145A47DB0*)this)->n10;
    ((Value*)pLocal2)->Value::Value(*(Value const*)sub_0000000145A4B8B0(pArg3));
}
