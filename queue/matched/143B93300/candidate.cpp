// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B94050;
struct Object_143B94050_1;
struct Object_143B93300;
struct Object_143B93300
{
    long long _unk0x00[28];
};

void sub_0000000143B94050(Object_143B94050*, Object_143B94050_1*, void*);   // 0x0000000143B94050
void sub_0000000143B97100(void*);   // 0x0000000143B97100

// 0x0000000143B93300
void sub_0000000143B93300(void* pArg1, void* pArg2)
{
    Object_143B93300 tLocal1;
    sub_0000000143B94050((Object_143B94050*)(&tLocal1), (Object_143B94050_1*)pArg1, pArg2);
    sub_0000000143B97100(&tLocal1);
}
