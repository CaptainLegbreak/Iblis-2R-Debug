// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140405F00;
struct Object_14040E680;
struct Object_140405F00
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x9C];
};

void sub_0000000140405FE0(void*, void*, void*);   // 0x0000000140405FE0
void* sub_000000014040DD50(void*);   // 0x000000014040DD50
void sub_000000014040E2B0(void*);   // 0x000000014040E2B0
bool sub_000000014040E680(Object_14040E680*);   // 0x000000014040E680
void* sub_000000014040E730(void*);   // 0x000000014040E730
void sub_00000001415B6B30(void*, void*, void*, float);   // 0x00000001415B6B30
void* sub_00000001415B7100(void**);   // 0x00000001415B7100

// 0x0000000140405F00
void sub_0000000140405F00(void* pArg1, void* pArg2, void* pArg3, float fArg4, Object_14040E680* pArg5)
{
    Object_140405F00 tLocal1;
    sub_000000014040DD50(&tLocal1);
    sub_0000000140405FE0(pArg1, sub_00000001415B7100((void**)pArg2), &tLocal1);
    if (sub_000000014040E680(pArg5))
        tLocal1.f10 = *(float*)sub_000000014040E730(pArg5);
    sub_00000001415B6B30(pArg2, &pArg3, &tLocal1, fArg4);
    sub_000000014040E2B0(pArg5);
}
