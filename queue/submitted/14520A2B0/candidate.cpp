// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520A2B0;
struct Object_14520A2B0_1;
struct Object_14520A2B0_1
{
    char _unk0x00[0x10];
};
struct Object_14520A2B0
{
    char _unk0x00[0x40];
};

void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_00000001452151F0(void*, void*, void*);   // 0x00000001452151F0
int sub_000000014521AE10(void*);   // 0x000000014521AE10
void sub_000000014521CB90(void*, int);   // 0x000000014521CB90
void* sub_00000001453EC7F0(void*);   // 0x00000001453EC7F0
void sub_00000001453EC840(void*);   // 0x00000001453EC840

// 0x000000014520A2B0
void sub_000000014520A2B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14520A2B0 tLocal1;
    sub_00000001453EC7F0(&tLocal1);
    sub_000000014521CB90(&tLocal1, sub_000000014521AE10(pArg2));
    Object_14520A2B0_1 tLocal2;
    sub_0000000143CB8920(&tLocal2);
    sub_00000001452151F0(pArg3, &tLocal2, &tLocal1);
    sub_00000001453EC840(&tLocal1);
}
