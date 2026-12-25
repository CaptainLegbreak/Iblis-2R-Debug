// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14374C3E0;
struct Object_14374C3E0_1;
struct Object_14374C3E0_1
{
    void* _unk0x00[4];
};
struct Object_14374C3E0
{
    void* _unk0x00[7];
};

char sub_000000014374DDF0(void*);   // 0x000000014374DDF0
void sub_000000014374FB40(void*, void*, void*);   // 0x000000014374FB40
void sub_00000001437517F0(void*, void*);   // 0x00000001437517F0
void* sub_00000001437685E0(void*, unsigned short, int);   // 0x00000001437685E0
void* sub_0000000143768C90(void*, void*, void*);   // 0x0000000143768C90
int sub_000000014376C020(void*);   // 0x000000014376C020

// 0x000000014374C3E0
int sub_000000014374C3E0(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_14374C3E0 tLocal1;
    sub_00000001437685E0(&tLocal1, sub_000000014374DDF0(pArg3), 10);
    sub_00000001437517F0(&tLocal1, pArg3);
    double dLocal2 = (double)fArg4;
    Object_14374C3E0_1 tLocal3;
    sub_0000000143768C90(&tLocal3, pArg1, pArg2);
    sub_000000014374FB40(&tLocal1, (void*)*(long long*)&dLocal2, &tLocal3);
    return sub_000000014376C020(&tLocal3);
}
