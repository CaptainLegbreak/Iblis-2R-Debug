// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AssertArgsStrc;
struct D2DetailedAssertSite;
struct Object_142E7AA10;
struct Object_142E7AA10_1;
struct Object_142E7AA10_1
{
    char _unk0x00[0x20];
};
struct Object_142E7AA10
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
void* sub_0000000142E7A910(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E7A910
// iblis: differs the types here are placeholders, and the code is the same
bool _bcCallHandleError(D2DetailedAssertSite*, D2AssertArgsStrc const*);   // 0x0000000143780BC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142E7AA10
void sub_0000000142E7AA10(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_142E7AA10 tLocal1;
    Object_142E7AA10_1 tLocal2;
    void* pLocal3 = sub_0000000140335480(&tLocal2, &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_0000000142E7A910(pLocal3, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7, pArg8);
    _bcCallHandleError(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}
