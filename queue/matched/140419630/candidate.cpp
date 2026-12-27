// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AssertArgsStrc;
struct D2DetailedAssertSite;
struct Object_140419630;
struct Object_140419630_1;
struct Object_140419630_1
{
    char _unk0x00[0x20];
};
struct Object_140419630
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
void* sub_0000000140419580(void*, void*, void*, void*);   // 0x0000000140419580
// iblis: differs the types here are placeholders, and the code is the same
bool _bcCallHandleError(D2DetailedAssertSite*, D2AssertArgsStrc const*);   // 0x0000000143780BC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140419630
void sub_0000000140419630(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140419630 tLocal1;
    Object_140419630_1 tLocal2;
    void* pLocal3 = sub_0000000140335480(&tLocal2, &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_0000000140419580(pLocal3, pArg2, pArg3, pArg4);
    _bcCallHandleError(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}
