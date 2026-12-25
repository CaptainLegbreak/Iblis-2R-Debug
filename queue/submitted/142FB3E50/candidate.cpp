// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB3E50;
struct Object_142FB6920_Arg2;
struct Object_142FB7050_Arg2;
struct Object_142FB7540_Arg2;
struct Object_142FB6920_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142FB7540_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142FB7050_Arg2
{
    char _unk0x00[0x18];
};
struct Object_142FB3E50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
};

void* sub_0000000142F3A7E0(void*);   // 0x0000000142F3A7E0
void* sub_0000000142F3A8F0(void*);   // 0x0000000142F3A8F0
void* sub_0000000142F3AA10(void*);   // 0x0000000142F3AA10
void* sub_0000000142FB6190(void*);   // 0x0000000142FB6190
void sub_0000000142FB6920(void*, Object_142FB6920_Arg2);   // 0x0000000142FB6920
void sub_0000000142FB7050(void*, Object_142FB7050_Arg2);   // 0x0000000142FB7050
void sub_0000000142FB7540(void*, Object_142FB7540_Arg2);   // 0x0000000142FB7540

// 0x0000000142FB3E50
void sub_0000000142FB3E50(Object_142FB3E50* pArg1, void* pArg2)
{
    if (*(void**)sub_0000000142F3A8F0(&pArg1->n00) == pArg1->p20)
        sub_0000000142FB7050(pArg1, *(Object_142FB7050_Arg2*)sub_0000000142FB6190(pArg2));
    if (*(void**)sub_0000000142F3AA10(&pArg1->n00) == pArg1->p20)
        sub_0000000142FB7540(pArg1, *(Object_142FB7540_Arg2*)sub_0000000142FB6190(pArg2));
    if (*(void**)sub_0000000142F3A7E0(&pArg1->n00) == pArg1->p20)
        sub_0000000142FB6920(pArg1, *(Object_142FB6920_Arg2*)sub_0000000142FB6190(pArg2));
}
