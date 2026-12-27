// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AssertArgsStrc;
struct D2DetailedAssertSite;
struct Object_14034D200;
struct Object_14034D200_1;
struct Object_14034D200_1
{
    char _unk0x00[0x20];
};
struct Object_14034D200
{
    char _unk0x00[0x1000];
};
struct D2DetailedAssertSite
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000140335480(void*, void*, void*, void*);   // 0x0000000140335480
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014034D170(void*, void*, void*);   // 0x000000014034D170
// iblis: differs the types here are placeholders, and the code is the same
bool _bcCallHandleError(D2DetailedAssertSite*, D2AssertArgsStrc const*);   // 0x0000000143780BC0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014034D200
void sub_000000014034D200(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3)
{
    Object_14034D200 tLocal1;
    Object_14034D200_1 tLocal2;
    void* pLocal3 = sub_0000000140335480(&tLocal2, &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_000000014034D170(pLocal3, pArg2, pArg3);
    _bcCallHandleError(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}
