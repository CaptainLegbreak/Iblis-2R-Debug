// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145356790;
struct Object_145356790_1;
struct Object_145356790_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_145356790
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};

void* sub_0000000145355450(void*, void*, void*);   // 0x0000000145355450
void* sub_0000000145355BA0(void*);   // 0x0000000145355BA0
void* sub_0000000145355DA0(void*, int);   // 0x0000000145355DA0
void sub_0000000145355F20(void**);   // 0x0000000145355F20
void* sub_0000000145356160(void*, void*);   // 0x0000000145356160
bool sub_00000001453561C0(void*);   // 0x00000001453561C0
void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480

// 0x0000000145356790
unsigned char sub_0000000145356790(Object_145356790* pArg1, Object_145356790_1* pArg2, int nArg3)
{
    int nLocal1;
    sub_0000000145355DA0(&nLocal1, nArg3);
    if (sub_00000001453561C0(&pArg1->n08))
    {
        sub_0000000145356480(&nLocal1, 1, (void*)"This factory is already initialized.");
        return 0;
    }
    void* pLocal2;
    sub_0000000145356160(&pArg1->n08, sub_0000000145355450(&pLocal2, pArg2, sub_0000000145355BA0(&nLocal1)));
    sub_0000000145355F20(&pLocal2);
    pArg1->p10 = pArg2->p40;
    return sub_00000001453561C0(&pArg1->n08) ? true : false;
}
