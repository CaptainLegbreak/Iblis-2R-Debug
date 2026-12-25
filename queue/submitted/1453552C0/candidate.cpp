// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453552C0;
struct Object_1453552C0
{
    void* _unk0x00[2];
};

void* sub_00000001453557F0(void*, void*);   // 0x00000001453557F0
void* sub_0000000145355A10(void*);   // 0x0000000145355A10
void sub_0000000145355F60(void*);   // 0x0000000145355F60

// 0x00000001453552C0
void* sub_00000001453552C0(void* pArg1)
{
    Object_1453552C0 tLocal1;
    sub_00000001453557F0(pArg1, sub_0000000145355A10(&tLocal1));
    sub_0000000145355F60(&tLocal1);
    return pArg1;
}
