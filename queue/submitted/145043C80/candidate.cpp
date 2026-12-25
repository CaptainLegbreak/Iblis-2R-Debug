// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145043C80;
struct Object_145043C80
{
    char _unk0x00[0x170];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001450442C0(void*, void*, void*);   // 0x00000001450442C0
void* sub_0000000145048F20(void*);   // 0x0000000145048F20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001450496F0(void*);   // 0x00000001450496F0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014504D1F0(void*, int, void*);   // 0x000000014504D1F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145043C80
void* sub_0000000145043C80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(pArg1);
    Object_145043C80 tLocal2;
    sub_0000000145048F20(&tLocal2);
    sub_000000014504D1F0(&tLocal2, 1, &pLocal1);
    void* pLocal3 = sub_00000001450442C0(&tLocal2, pArg2, pArg3);
    sub_00000001450496F0(&tLocal2);
    return pLocal3;
}
