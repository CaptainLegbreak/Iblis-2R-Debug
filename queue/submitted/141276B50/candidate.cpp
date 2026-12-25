// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412C1B70;
struct Object_1412C1B70_1;
struct Object_141276B50;
struct Object_141276B50_1;
struct Object_141276B50
{
    long long _unk0x00[156];
};
struct Object_141276B50_1
{
    long long _unk0x00[155];
};

void* sub_0000000141265750(void*);   // 0x0000000141265750
void* sub_00000001412C1B70(Object_1412C1B70*, Object_1412C1B70_1*);   // 0x00000001412C1B70

// 0x0000000141276B50
void sub_0000000141276B50(void* pArg1, void* pArg2)
{
    Object_141276B50 tLocal1;
    sub_00000001412C1B70((Object_1412C1B70*)(&tLocal1), (Object_1412C1B70_1*)sub_0000000141265750(pArg1));
    *(Object_141276B50_1*)pArg1 = *(Object_141276B50_1*)sub_0000000141265750(pArg2);
    *(Object_141276B50_1*)pArg2 = *(Object_141276B50_1*)sub_0000000141265750(&tLocal1);
}
