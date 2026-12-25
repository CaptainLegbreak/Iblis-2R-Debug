// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101E5F0;
struct Object_14102C390;
struct Object_14102C390
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14101E5F0
{
    char _unk0x00[0x1530];
};

void* sub_0000000141018B60(void*);   // 0x0000000141018B60
void* sub_000000014101B0D0(void*, void*);   // 0x000000014101B0D0
void sub_000000014101E5F0(Object_14101E5F0*);   // 0x000000014101E5F0
void* sub_000000014101EC50(void*, void*);   // 0x000000014101EC50
void* sub_000000014101F560(void*, void*);   // 0x000000014101F560
void* sub_0000000141027BD0(void*);   // 0x0000000141027BD0
void sub_000000014102B610(void*);   // 0x000000014102B610

// 0x000000014102C390
void sub_000000014102C390(Object_14102C390* pArg1, void* pArg2)
{
    Object_14101E5F0 tLocal1;
    sub_000000014101B0D0(&tLocal1, sub_0000000141018B60(sub_0000000141027BD0(&pArg1->n48)));
    void* pLocal2 = sub_0000000141018B60(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014101EC50(sub_000000014101F560(pLocal3, pArg2), pLocal2);
    sub_000000014102B610(&pArg1->n48);
    sub_000000014101E5F0(&tLocal1);
}
