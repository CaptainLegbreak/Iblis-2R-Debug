// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145145460_Arg2;
struct Object_145145460_Arg3;
struct Object_145145460_Arg3
{
    char _unk0x00[0x18];
};
struct Object_145145460_Arg2
{
    char _unk0x00[0x18];
};

void* sub_0000000140474E20(void*, void*, void*, void*, void*);   // 0x0000000140474E20
void sub_0000000145145460(void*, Object_145145460_Arg2, Object_145145460_Arg3);   // 0x0000000145145460

// 0x0000000145153C40
void* sub_0000000145153C40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    sub_0000000140474E20(pArg1, pArg4, pArg5, pArg6, pArg7);
    sub_0000000145145460(pArg1, *(Object_145145460_Arg2*)pArg2, *(Object_145145460_Arg3*)pArg3);
    return pArg1;
}
