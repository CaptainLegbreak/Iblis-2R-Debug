// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145782740;
struct Object_145782740_1;
struct Object_145782740_1
{
    void* p00;                              // 0x00
    Object_145782740* p08;                  // 0x08
};
struct Object_145782740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145780810(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145780810
void* sub_0000000145781C60(void*);   // 0x0000000145781C60
void* sub_0000000145781C80(void*);   // 0x0000000145781C80
void* sub_0000000145781D40(void*);   // 0x0000000145781D40
void* sub_0000000145781D60(void*);   // 0x0000000145781D60
void* sub_0000000145781D70(void*);   // 0x0000000145781D70
void* sub_0000000145781D80(void*);   // 0x0000000145781D80
void* sub_0000000145781D90(void*);   // 0x0000000145781D90
void* sub_0000000145781DA0(void*);   // 0x0000000145781DA0
void* sub_0000000145781DC0(void*);   // 0x0000000145781DC0
void* sub_0000000145781DD0(void*);   // 0x0000000145781DD0
void* sub_00000001457846A0(void*, void*);   // 0x00000001457846A0
void* sub_0000000145784710(void*);   // 0x0000000145784710
void sub_0000000145785E10(void*);   // 0x0000000145785E10
void sub_000000014578B3E0(void*, void*);   // 0x000000014578B3E0

// 0x0000000145782740
void* sub_0000000145782740(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    void* pLocal1 = operator new(272);
    Object_145782740* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781DC0(pArg11);
        void* pLocal4 = sub_0000000145781DD0(pArg10);
        void* pLocal5 = sub_0000000145781C80(pArg9);
        void* pLocal6 = sub_0000000145781D40(pArg8);
        void* pLocal7 = sub_0000000145781D90(pArg7);
        void* pLocal8 = sub_0000000145781D70(pArg6);
        void* pLocal9 = sub_0000000145781DA0(pArg5);
        void* pLocal10 = sub_0000000145781D60(pArg4);
        void* pLocal11 = sub_0000000145781D80(pArg3);
        void* pLocal12 = sub_0000000145781C60(pArg2);
        pLocal2 = (Object_145782740*)sub_0000000145780810(pLocal1, pLocal12, pLocal11, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145782740* pLocal13 = pLocal2;
    void* pLocal14 = &pLocal13->n10;
    Object_145782740_1 tLocal15;
    sub_0000000145784710(&tLocal15);
    tLocal15.p00 = pLocal14;
    tLocal15.p08 = pLocal13;
    sub_000000014578B3E0(&tLocal15, pLocal14);
    sub_00000001457846A0(pArg1, &tLocal15);
    sub_0000000145785E10(&tLocal15);
    return pArg1;
}
