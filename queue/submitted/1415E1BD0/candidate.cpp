// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E1BD0;
struct Object_1415E1BD0_1;
struct Object_1415E1BD0_1
{
    char _unk0x00[0x40];
};
struct Object_1415E1BD0
{
    char _unk0x00[0x40];
};

void* sub_00000001415E1840(void*, void*, void*, void*, void*);   // 0x00000001415E1840
void* sub_00000001415E1BC0(void*);   // 0x00000001415E1BC0
void* sub_00000001415E2A60(void*, void*);   // 0x00000001415E2A60
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90
void* sub_00000001415E2FC0(void*, void*);   // 0x00000001415E2FC0

// 0x00000001415E1BD0
void sub_00000001415E1BD0(Object_1415E1BD0* pArg1, Object_1415E1BD0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1415E1BD0_1 tLocal1;
        sub_00000001415E2A60(&tLocal1, sub_00000001415E1BC0(pArg2));
        sub_00000001415E2FC0(pArg2, sub_00000001415E1BC0(pArg1));
        sub_00000001415E1840(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001415E1BC0(&tLocal1), pArg3);
        sub_00000001415E2E90(&tLocal1);
    }
}
