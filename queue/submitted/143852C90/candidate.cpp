// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852C90;
struct Object_143852C90_1;
struct Object_143852C90_1
{
    void* _unk0x00[3];
};
struct Object_143852C90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
int sub_0000000143855330(void*);   // 0x0000000143855330
int sub_000000014392F540(void*);   // 0x000000014392F540

// 0x0000000143852C90
int sub_0000000143852C90(Object_143852C90* pArg1)
{
    if (pArg1->p10)
    {
        Object_143852C90_1 tLocal1;
        sub_000000014383D810(&tLocal1, pArg1->p10, 1);
        int nLocal2 = sub_0000000143855330(pArg1->p10);
        sub_000000014383DA70(&tLocal1);
        return nLocal2;
    }
    else
        return sub_000000014392F540(pArg1->p08);
}
