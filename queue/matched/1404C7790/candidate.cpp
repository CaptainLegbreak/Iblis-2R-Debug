// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C7790;
struct Object_1404C7790_1;
struct Object_1404C7790_2;
struct Object_1404C7790_2
{
    char _unk0x00[0x10];
};
struct Object_1404C7790_1
{
    char _unk0x00[0x10];
};
struct Object_1404C7790
{
    void* _unk0x00[2];
};

void* sub_00000001404C71E0(void*);   // 0x00000001404C71E0

// 0x00000001404C7790
void sub_00000001404C7790(Object_1404C7790_1* pArg1, Object_1404C7790_2* pArg2)
{
    Object_1404C7790 tLocal1;
    tLocal1 = *(Object_1404C7790*)sub_00000001404C71E0(pArg1);
    *pArg1 = *(Object_1404C7790_1*)sub_00000001404C71E0(pArg2);
    *pArg2 = *(Object_1404C7790_2*)sub_00000001404C71E0(&tLocal1);
}
