// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D1330;
struct Object_1412D1330_1;
struct Object_141275F10;
struct Object_141275F10
{
    long long _unk0x00[22];
};

void sub_0000000141093CB0(void*);   // 0x0000000141093CB0
void* sub_000000014121AF60(void*);   // 0x000000014121AF60
void sub_00000001412C09B0(void*, void*);   // 0x00000001412C09B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001412D1330(Object_1412D1330*, Object_1412D1330_1*);   // 0x00000001412D1330

// 0x0000000141275F10
void sub_0000000141275F10(void* pArg1, void* pArg2)
{
    Object_141275F10 tLocal1;
    sub_00000001412C09B0(&tLocal1, sub_000000014121AF60(pArg1));
    sub_00000001412D1330((Object_1412D1330*)pArg1, (Object_1412D1330_1*)sub_000000014121AF60(pArg2));
    sub_00000001412D1330((Object_1412D1330*)pArg2, (Object_1412D1330_1*)sub_000000014121AF60(&tLocal1));
    sub_0000000141093CB0(&tLocal1);
}
