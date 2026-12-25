// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143B997F0_1;
struct Object_143B997F0_2;
struct Object_143B997F0_3;
struct Object_143B92A00;
struct Object_143B92A00
{
    long long _unk0x00[28];
};

void sub_0000000143B94050(void*, void*, void*);   // 0x0000000143B94050
void* sub_0000000143B997F0(void*, Object_143B997F0_1*, Object_143B997F0_2*, Object_143B997F0_3*, int);   // 0x0000000143B997F0

// 0x0000000143B92A00
void* sub_0000000143B92A00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    Object_143B92A00 tLocal1;
    sub_0000000143B94050(&tLocal1, pArg1, pArg2);
    return sub_0000000143B997F0(&tLocal1, (Object_143B997F0_1*)pArg3, (Object_143B997F0_2*)pArg4, (Object_143B997F0_3*)pArg5, nArg6);
}
