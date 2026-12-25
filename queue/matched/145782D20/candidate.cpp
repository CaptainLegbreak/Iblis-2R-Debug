// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145782D20;
struct Object_145782D20_1;
struct Object_145782D20_2;
struct Object_145782D20_2
{
    Object_145782D20_1* p00;                // 0x00
    Object_145782D20* p08;                  // 0x08
};
struct Object_145782D20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_145782D20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145780A90(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145780A90
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781C90(void*);   // 0x0000000145781C90
void* sub_0000000145781CA0(void*);   // 0x0000000145781CA0
void* sub_0000000145781CB0(void*);   // 0x0000000145781CB0
void* sub_0000000145781CC0(void*);   // 0x0000000145781CC0
void* sub_0000000145781CD0(void*);   // 0x0000000145781CD0
void* sub_0000000145781CE0(void*);   // 0x0000000145781CE0
void* sub_0000000145781CF0(void*);   // 0x0000000145781CF0
void* sub_0000000145781D00(void*);   // 0x0000000145781D00
void* sub_0000000145781D10(void*);   // 0x0000000145781D10
void* sub_0000000145781D20(void*);   // 0x0000000145781D20
void* sub_0000000145781DC0(void*);   // 0x0000000145781DC0
void* sub_00000001457832D0(void*, void*);   // 0x00000001457832D0
void* sub_0000000145784960(void*, void*);   // 0x0000000145784960
void* sub_00000001457849D0(void*);   // 0x00000001457849D0
void sub_0000000145785F90(void*);   // 0x0000000145785F90

// 0x0000000145782D20
void* sub_0000000145782D20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13)
{
    void* pLocal1 = operator new(336);
    Object_145782D20* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781DC0(pArg13);
        void* pLocal4 = sub_0000000145781D00(pArg12);
        void* pLocal5 = sub_0000000145781D20(pArg11);
        void* pLocal6 = sub_0000000145781CE0(pArg10);
        void* pLocal7 = sub_0000000145781CD0(pArg9);
        void* pLocal8 = sub_0000000145781D10(pArg8);
        void* pLocal9 = sub_0000000145781CB0(pArg7);
        void* pLocal10 = sub_0000000145781CC0(pArg6);
        void* pLocal11 = sub_0000000145781CA0(pArg5);
        void* pLocal12 = sub_0000000145781CF0(pArg4);
        void* pLocal13 = sub_0000000145781C90(pArg3);
        void* pLocal14 = sub_0000000145781C80(pArg2);
        pLocal2 = (Object_145782D20*)sub_0000000145780A90(pLocal1, pLocal14, pLocal13, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145782D20* pLocal15 = pLocal2;
    Object_145782D20_1* pLocal16 = (Object_145782D20_1*)(&pLocal15->n10);
    Object_145782D20_2 tLocal17;
    sub_00000001457849D0(&tLocal17);
    tLocal17.p00 = pLocal16;
    tLocal17.p08 = pLocal15;
    sub_00000001457832D0(&tLocal17, pLocal16 ? &pLocal16->n08 : nullptr);
    sub_0000000145784960(pArg1, &tLocal17);
    sub_0000000145785F90(&tLocal17);
    return pArg1;
}
