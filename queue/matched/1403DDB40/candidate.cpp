// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DDB40;
struct Object_1403DDB40_1;
struct Object_1403E4750_1;
struct Object_1403DDB40_1
{
    char _unk0x00[0x10];
};
struct Object_1403DDB40
{
    char _unk0x00[0x38];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void* sub_00000001403DF6D0(void*);   // 0x00000001403DF6D0
void* sub_00000001403E4170(void*);   // 0x00000001403E4170
void* sub_00000001403E4750(Object_1403E4750_1*);   // 0x00000001403E4750

// 0x00000001403DDB40
void sub_00000001403DDB40(void* pArg1, Object_1403E4750_1* pArg2, void* pArg3)
{
    sub_00000001403DF6D0(pArg1);
    Object_1403E4750_1* pLocal1 = pArg2;
    Object_1403DDB40* pLocal2 = (Object_1403DDB40*)sub_00000001403E4170(pLocal1);
    for (Object_1403DDB40* pLocal3 = (Object_1403DDB40*)sub_00000001403E4750(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1403DDB40* pLocal4 = pLocal2;
        Object_1403DDB40_1 tLocal5;
        sub_00000001403D32B0(&tLocal5, sub_000000014033DC20(pLocal4), pArg3);
        sub_00000001403DE840(pArg1, &tLocal5, pArg3);
        sub_0000000140355DA0(&tLocal5);
    }
}
