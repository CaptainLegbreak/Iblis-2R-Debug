// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F38C30;
struct Object_142F38C30_1;
struct Object_142F38C30_1
{
    char _unk0x00[0x38];
};
struct Object_142F38C30
{
    char _unk0x00[0x38];
};

void* sub_0000000142F383F0(void*, void*, void*, void*, unsigned char);   // 0x0000000142F383F0
void* sub_0000000142F38BC0(void*);   // 0x0000000142F38BC0
void* sub_0000000142F43A30(void*, void*);   // 0x0000000142F43A30
float sub_0000000142F43F70(void*);   // 0x0000000142F43F70
void* sub_0000000142F44060(void*, void*);   // 0x0000000142F44060

// 0x0000000142F38C30
void sub_0000000142F38C30(Object_142F38C30* pArg1, Object_142F38C30* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_142F38C30_1 tLocal1;
        sub_0000000142F43A30(&tLocal1, sub_0000000142F38BC0(pArg2));
        sub_0000000142F44060(pArg2, sub_0000000142F38BC0(pArg1));
        sub_0000000142F383F0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000142F38BC0(&tLocal1), nArg3);
        sub_0000000142F43F70(&tLocal1);
    }
}
