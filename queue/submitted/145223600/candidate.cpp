// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14521F530;
struct Object_145223600;
struct Object_145223600_1;
struct Object_145223600_1
{
    void* p00;                              // 0x00
    Object_145223600* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145223600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1F20(void*);   // 0x0000000144FF1F20
void* sub_000000014518DFC0(void*);   // 0x000000014518DFC0
void* sub_000000014521F530(Object_14521F530*, void*, void*, void*);   // 0x000000014521F530
void* sub_00000001452231F0(void*);   // 0x00000001452231F0
void* sub_0000000145224E90(void*, void*);   // 0x0000000145224E90
void* sub_0000000145224F90(void*);   // 0x0000000145224F90
void sub_0000000145225B40(void*);   // 0x0000000145225B40
void sub_0000000145230620(void*, void*);   // 0x0000000145230620

// 0x0000000145223600
void* sub_0000000145223600(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14521F530* pLocal1 = (Object_14521F530*)operator new(64);
    Object_145223600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014518DFC0(pArg4);
        void* pLocal4 = sub_0000000144FF1F20(pArg3);
        void* pLocal5 = sub_00000001452231F0(pArg2);
        pLocal2 = (Object_145223600*)sub_000000014521F530(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145223600* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_145223600_1 tLocal8;
    sub_0000000145224F90(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145230620(&tLocal8, pLocal7);
    sub_0000000145224E90(pArg1, &tLocal8);
    sub_0000000145225B40(&tLocal8);
    return pArg1;
}
