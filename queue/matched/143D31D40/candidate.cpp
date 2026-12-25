// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D31D40;
struct Object_143D31D40_1;
struct Object_143D31D40_1
{
    char _unk0x00[0x38];
};
struct Object_143D31D40
{
    char _unk0x00[0x30];
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
float sub_000000014040E250(void*);   // 0x000000014040E250
void sub_0000000143CAB8D0(void*);   // 0x0000000143CAB8D0
void* sub_0000000143D3CE60(void*, void*);   // 0x0000000143D3CE60
void* sub_0000000143D3E340(void*, void*);   // 0x0000000143D3E340
void sub_0000000143D4E0D0(void*, void*);   // 0x0000000143D4E0D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D31D40
void* sub_0000000143D31D40(void* pArg1, void* pArg2)
{
    Object_143D31D40 tLocal1;
    sub_0000000143D3CE60(&tLocal1, sub_00000001403BE2C0(pArg2));
    Object_143D31D40_1 tLocal2;
    void* pLocal3 = sub_0000000143D3E340(&tLocal2, &tLocal1);
    sub_0000000143D4E0D0(pLocal3, pArg1);
    sub_0000000143CAB8D0(&tLocal2);
    sub_000000014040E250(&tLocal1);
    return pArg1;
}
