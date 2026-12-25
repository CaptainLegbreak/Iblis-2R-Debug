// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E5F0;
struct Object_14101E5F0
{
    char _unk0x00[0x1530];
};

void* sub_0000000141018B60(void*);   // 0x0000000141018B60
void* sub_000000014101B0D0(void*, void*);   // 0x000000014101B0D0
void sub_000000014101E5F0(Object_14101E5F0*);   // 0x000000014101E5F0
void* sub_000000014101EC50(void*, void*);   // 0x000000014101EC50

// 0x0000000141019300
void sub_0000000141019300(void* pArg1, void* pArg2)
{
    Object_14101E5F0 tLocal1;
    sub_000000014101B0D0(&tLocal1, sub_0000000141018B60(pArg1));
    sub_000000014101EC50(pArg1, sub_0000000141018B60(pArg2));
    sub_000000014101EC50(pArg2, sub_0000000141018B60(&tLocal1));
    sub_000000014101E5F0(&tLocal1);
}
