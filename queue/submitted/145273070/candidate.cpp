// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145274EF0;
struct Object_145273070;
struct Object_145273070
{
    long long _unk0x00[10];
};

void sub_0000000145274EF0(void*, Object_145274EF0**, long long);   // 0x0000000145274EF0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void sub_0000000145846FA0(void*);   // 0x0000000145846FA0
void sub_0000000145847000(void*);   // 0x0000000145847000

// 0x0000000145273070
void* sub_0000000145273070(void* pArg1, void* pArg2, long long nArg3)
{
    Object_145273070 tLocal1;
    sub_0000000145846FA0(&tLocal1);
    sub_0000000145274EF0(&tLocal1, (Object_145274EF0**)pArg2, nArg3);
    sub_0000000145691A60(&tLocal1, pArg1);
    sub_0000000145847000(&tLocal1);
    return pArg1;
}
