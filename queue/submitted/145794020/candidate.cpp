// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145794020;
struct Object_145794020_1;
struct Object_145794020_1
{
    void* p00;                              // 0x00
    Object_145794020* p08;                  // 0x08
};
struct Object_145794020
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145793900(void*, void*, void*);   // 0x0000000145793900
void* sub_0000000145793E40(void*);   // 0x0000000145793E40
void* sub_0000000145793E70(void*);   // 0x0000000145793E70
void* sub_0000000145794B90(void*, void*);   // 0x0000000145794B90
void* sub_0000000145794C00(void*);   // 0x0000000145794C00
void sub_0000000145794F80(void*);   // 0x0000000145794F80
void sub_00000001457988D0(void*, void*);   // 0x00000001457988D0

// 0x0000000145794020
void* sub_0000000145794020(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(192);
    Object_145794020* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145793E40(pArg3);
        void* pLocal4 = sub_0000000145793E70(pArg2);
        pLocal2 = (Object_145794020*)sub_0000000145793900(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145794020* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_145794020_1 tLocal7;
    sub_0000000145794C00(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001457988D0(&tLocal7, pLocal6);
    sub_0000000145794B90(pArg1, &tLocal7);
    sub_0000000145794F80(&tLocal7);
    return pArg1;
}
