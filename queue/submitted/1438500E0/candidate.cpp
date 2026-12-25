// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438500E0;
struct Object_1438500E0_1;
struct Object_1438500E0_1
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};
struct Object_1438500E0
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

void* sub_000000014384DBC0(void*);   // 0x000000014384DBC0

// 0x00000001438500E0
void sub_00000001438500E0(Object_1438500E0* pArg1, void* pArg2)
{
    pArg1->d08 = ((Object_1438500E0_1*)sub_000000014384DBC0(pArg2))->d08;
}
