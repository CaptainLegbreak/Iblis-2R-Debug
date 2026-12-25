// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141571BD0;
struct Object_141571BD0_1;
struct Object_141571BD0_1
{
    void* _unk0x00[2];
};
struct Object_141571BD0
{
    char _unk0x00[0x10];
};

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_00000001415714A0(void*, void*, void*, void*, unsigned char);   // 0x00000001415714A0
void* sub_0000000141571BC0(void*);   // 0x0000000141571BC0

// 0x0000000141571BD0
void sub_0000000141571BD0(Object_141571BD0* pArg1, Object_141571BD0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_141571BD0_1 tLocal1;
        sub_000000014060BAD0(&tLocal1, sub_0000000141571BC0(pArg2));
        Handle_14068CC20(pArg2, sub_0000000141571BC0(pArg1));
        sub_00000001415714A0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000141571BC0(&tLocal1), nArg3);
        sub_000000014060C040(&tLocal1);
    }
}
