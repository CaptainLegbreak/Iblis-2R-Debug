// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145321D40;
struct Object_145321D40_1;
struct Object_1453204B0;
struct Object_1453204B0_1;
// passed by value
struct Value_1453204B0
{
    Value_1453204B0(const Value_1453204B0&);
    void* _unk0x00[9];
};
struct Object_1453204B0
{
    void* _unk0x00[9];
};
struct Object_1453204B0_1
{
    long long _unk0x00[5];
};

void sub_000000014517B430(void*);   // 0x000000014517B430
void sub_0000000145180790(void*, void*);   // 0x0000000145180790
void* sub_000000014531FEF0(void*, Value_1453204B0);   // 0x000000014531FEF0
void* sub_0000000145321AB0(void*);   // 0x0000000145321AB0
Value_1453204B0 sub_0000000145321D40(Object_145321D40*);   // 0x0000000145321D40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001453204B0
void* sub_00000001453204B0(void* pArg1, void* pArg2)
{
    Object_1453204B0_1 tLocal4;
    void* pLocal3 = sub_000000014531FEF0(&tLocal4, sub_0000000145321D40((Object_145321D40*)sub_0000000145321AB0(pArg2)));
    sub_0000000145180790(pLocal3, pArg1);
    sub_000000014517B430(&tLocal4);
    return pArg1;
}
