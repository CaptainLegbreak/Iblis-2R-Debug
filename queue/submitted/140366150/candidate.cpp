// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AssertArgsStrc;
struct D2DetailedAssertSite;
struct Object_140366150;
struct Object_140366150_1;
struct Object_140366150_1
{
    char _unk0x00[0x20];
};
struct Object_140366150
{
    char _unk0x00[0x1000];
};
struct D2DetailedAssertSite
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000140335480(void*, void*, void*, void*);   // 0x0000000140335480
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403660E0(void*, void*);   // 0x00000001403660E0
bool sub_0000000143780BC0(D2DetailedAssertSite*, D2AssertArgsStrc const*);   // 0x0000000143780BC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140366150
void D2_ReportAssertMessage(D2DetailedAssertSite* pArg1, void* pArg2)
{
    Object_140366150 tLocal1;
    Object_140366150_1 tLocal2;
    void* pLocal3 = sub_0000000140335480(&tLocal2, &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_00000001403660E0(pLocal3, pArg2);
    sub_0000000143780BC0(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}
