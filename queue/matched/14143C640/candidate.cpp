// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143C640;
struct Object_14143C640_1;
struct Object_14143C640_1
{
    char _unk0x00[0x30];
};
struct Object_14143C640
{
    char _unk0x00[0x30];
};

void* sub_000000014101B6C0(void*, void*);   // 0x000000014101B6C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014101E810(void*);   // 0x000000014101E810
void* sub_000000014143C190(void*, void*, void*, void*, void*);   // 0x000000014143C190
void* sub_000000014143C5F0(void*);   // 0x000000014143C5F0
void* sub_000000014143DC20(void*, void*);   // 0x000000014143DC20

// 0x000000014143C640
void sub_000000014143C640(Object_14143C640* pArg1, Object_14143C640* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_14143C640_1 tLocal1;
        sub_000000014101B6C0(&tLocal1, sub_000000014143C5F0(pArg2));
        sub_000000014143DC20(pArg2, sub_000000014143C5F0(pArg1));
        sub_000000014143C190(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014143C5F0(&tLocal1), pArg3);
        sub_000000014101E810(&tLocal1);
    }
}
