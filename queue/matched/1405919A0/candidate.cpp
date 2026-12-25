// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590EC0;
struct Object_1405919A0;
struct Object_1405919A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140590EC0
{
    void* _unk0x00[2];
};

void* sub_000000014058E5D0(void*, void*);   // 0x000000014058E5D0
void* sub_000000014058E960(void*);   // 0x000000014058E960
void* sub_0000000140590760(void*, void*, void*);   // 0x0000000140590760
void sub_0000000140590EC0(Object_140590EC0*);   // 0x0000000140590EC0
void* sub_0000000140591BB0(void*);   // 0x0000000140591BB0
void* sub_0000000140591C10(void*);   // 0x0000000140591C10
void sub_0000000140592340(void**);   // 0x0000000140592340

// 0x00000001405919A0
void sub_00000001405919A0(void* pArg1)
{
    Object_1405919A0* pLocal1 = (Object_1405919A0*)sub_0000000140591BB0(pArg1);
    int nLocal2;
    sub_000000014058E5D0(&nLocal2, sub_0000000140591C10(pArg1));
    void* pLocal3 = &nLocal2;
    Object_140590EC0 tLocal4;
    sub_0000000140590760(&tLocal4, pLocal3, pLocal1);
    pLocal1->p08 = sub_000000014058E960(sub_0000000140591C10(pArg1));
    sub_0000000140592340((void**)(&tLocal4));
    sub_0000000140590EC0(&tLocal4);
}
