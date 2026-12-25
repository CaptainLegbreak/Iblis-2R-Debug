// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F06F0;
struct Object_1404F06F0_1;
struct Object_1404F06F0_2;
struct Object_1404F06F0_2
{
    void* _unk0x00[2];
};
struct Object_1404F06F0_1
{
    void* _unk0x00[2];
};
struct Object_1404F06F0
{
    void* _unk0x00[2];
};

void* sub_00000001404EE3E0(void*, void*, void*);   // 0x00000001404EE3E0
void* sub_00000001404EFD80(void*, void*, void*, void*);   // 0x00000001404EFD80

// 0x00000001404F06F0
void* sub_00000001404F06F0(void* pArg1, void* pArg2, Object_1404F06F0_2* pArg3)
{
    Object_1404F06F0 tLocal1;
    Object_1404F06F0_1 tLocal2;
    tLocal2 = *(Object_1404F06F0_1*)sub_00000001404EE3E0(&tLocal1, pArg3, (void*)1);
    Object_1404F06F0_2 tLocal3;
    tLocal3 = *pArg3;
    Object_1404F06F0_1 tLocal4;
    tLocal4 = tLocal2;
    Object_1404F06F0_2 tLocal5;
    tLocal5 = tLocal3;
    sub_00000001404EFD80(pArg1, pArg2, &tLocal5, &tLocal4);
    return pArg2;
}
