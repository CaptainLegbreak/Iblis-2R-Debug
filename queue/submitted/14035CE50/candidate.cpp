// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035CE50;
struct Object_14035CE50_1;
struct Object_14035CE50_1
{
    char _unk0x00[0x10];
};
struct Object_14035CE50
{
    void* _unk0x00[2];
};

void* sub_000000014034FF90(void*, void*, void*);   // 0x000000014034FF90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0

// 0x000000014035CE50
void* sub_000000014035CE50(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14035CE50 tLocal1;
    Object_14035CE50* pLocal2 = &tLocal1;
    Object_14035CE50_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg3));
    sub_000000014034FF90(pArg1, pArg2, &tLocal3);
    sub_0000000140355DA0(&tLocal3);
    return pArg2;
}
