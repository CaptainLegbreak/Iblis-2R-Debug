// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E88100;
struct Object_142F85930_2;
struct Object_142F8FCE0;
struct Object_142F8FCE0_1;
// passed by value
struct Value_142F8FCE0
{
    Value_142F8FCE0(const Value_142F8FCE0&);
    void* _unk0x00[11];
};
struct Object_142F8FCE0
{
    void* _unk0x00[11];
};
struct Object_142F8FCE0_1
{
    int n00;                            // 0x00
};

Value_142F8FCE0 sub_0000000142C93C70(void*);   // 0x0000000142C93C70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142F85930(Object_142F85930_2*, int, Value_142F8FCE0, void*, Object_142E88100*, void*);   // 0x0000000142F85930
// iblis: differs the caller passes 6 arguments

// 0x0000000142F8FCE0
void sub_0000000142F8FCE0(void* pArg1, Object_142F8FCE0_1* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000142F85930((Object_142F85930_2*)pArg1, pArg2->n00, sub_0000000142C93C70(pArg3), pArg4, (Object_142E88100*)pArg5, pArg6);
}
