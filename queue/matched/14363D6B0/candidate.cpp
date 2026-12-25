// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14363D6B0;
struct Object_14363D6B0_1;
struct Object_14363D6B0_2;
struct Object_14363D6B0_2
{
    char _unk0x00[0x10];
};
struct Object_14363D6B0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14363D6B0
{
    char _unk0x00[0x140];
};

void sub_000000014363F5E0(void*, void*, void*, void*, void*);   // 0x000000014363F5E0
void* sub_0000000143645140(void*);   // 0x0000000143645140
bool sub_00000001436451A0(void*);   // 0x00000001436451A0
void* sub_000000014365DF40(void*, void*, void*);   // 0x000000014365DF40
void sub_000000014365E000(void*);   // 0x000000014365E000

// 0x000000014363D6B0
int sub_000000014363D6B0(Object_14363D6B0_1* pArg1, void* pArg2, Object_14363D6B0_2* pArg3)
{
    Object_14363D6B0 tLocal1;
    sub_000000014365DF40(&tLocal1, pArg1->p00, pArg1->p08);
    sub_000000014363F5E0(pArg1, pArg2, &tLocal1, nullptr, nullptr);
    if (!sub_00000001436451A0(&tLocal1))
    {
        int nLocal2 = 2;
        sub_000000014365E000(&tLocal1);
        return nLocal2;
    }
    *pArg3 = *(Object_14363D6B0_2*)sub_0000000143645140(&tLocal1);
    int nLocal3 = 0;
    sub_000000014365E000(&tLocal1);
    return nLocal3;
}
