// iblis: std:c++17
// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143744C00;
struct Object_143744CC0;
struct Object_143744CC0_1;
struct Object_143744CC0
{
    long long _unk0x00[8];
};
struct Object_143744CC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000143744C00(Object_143744C00*, void*, int);   // 0x0000000143744C00
void* sub_0000000143747710(void*);   // 0x0000000143747710

struct Value_143744CC0_1
{
    ~Value_143744CC0_1();   // 0x0000000143746BC0
    long long _unk0x00[8];
};
Value_143744CC0_1 sub_00000001437461A0(void*);   // 0x00000001437461A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143744CC0
unsigned char sub_0000000143744CC0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    return (unsigned char)sub_0000000143744C00((Object_143744C00*)pArg1, sub_0000000143747710(&((Object_143744CC0_1*)&(const Value_143744CC0_1&)sub_00000001437461A0(pArg2))->n08), nArg4);
}
