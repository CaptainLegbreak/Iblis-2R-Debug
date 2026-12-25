// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143981C90;
struct Object_143981C90
{
    void* _unk0x00[4];
};

void* sub_000000014397FA30(void*, void*);   // 0x000000014397FA30
void* sub_000000014397FA60(void*, void*);   // 0x000000014397FA60
void sub_00000001439808F0(void*);   // 0x00000001439808F0
void* sub_0000000143981B20(void*);   // 0x0000000143981B20

// 0x0000000143981C90
void* sub_0000000143981C90(void* pArg1, void* pArg2, int nArg3)
{
    Object_143981C90 tLocal1;
    sub_000000014397FA60(&tLocal1, pArg1);
    sub_0000000143981B20(pArg1);
    sub_000000014397FA30(pArg2, &tLocal1);
    sub_00000001439808F0(&tLocal1);
    return pArg2;
}
