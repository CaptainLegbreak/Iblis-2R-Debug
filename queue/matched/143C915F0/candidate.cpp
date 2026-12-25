// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C915F0;
struct Object_143C915F0_1;
struct Object_143C915F0_1
{
    char _unk0x00[0x60];
};
struct Object_143C915F0
{
    char _unk0x00[0x60];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
float sub_0000000140572060(void*);   // 0x0000000140572060
void* sub_00000001408FC050(void*, void*);   // 0x00000001408FC050
void sub_0000000140FB5C50(void*);   // 0x0000000140FB5C50
void* sub_0000000143C98C30(void*, void*);   // 0x0000000143C98C30
void sub_0000000143CA14C0(void*, void*);   // 0x0000000143CA14C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C915F0
void* sub_0000000143C915F0(void* pArg1, void* pArg2)
{
    Object_143C915F0 tLocal1;
    sub_00000001408FC050(&tLocal1, sub_00000001403BE2C0(pArg2));
    Object_143C915F0_1 tLocal2;
    void* pLocal3 = sub_0000000143C98C30(&tLocal2, &tLocal1);
    sub_0000000143CA14C0(pLocal3, pArg1);
    sub_0000000140FB5C50(&tLocal2);
    sub_0000000140572060(&tLocal1);
    return pArg1;
}
