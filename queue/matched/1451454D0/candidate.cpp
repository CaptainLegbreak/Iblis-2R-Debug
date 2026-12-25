// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451454D0;
struct Object_1451454D0_1;
struct Object_1451454D0_1
{
    void* p00;                              // 0x00
    Object_1451454D0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1451454D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145142570(void*, void*, void*, void*);   // 0x0000000145142570
void* sub_00000001451450F0(void*);   // 0x00000001451450F0
void* sub_0000000145145110(void*);   // 0x0000000145145110
void* sub_0000000145146BD0(void*, void*);   // 0x0000000145146BD0
void* sub_0000000145146CD0(void*);   // 0x0000000145146CD0
void sub_00000001451477B0(void*);   // 0x00000001451477B0
void sub_000000014514E710(void*, void*);   // 0x000000014514E710

// 0x00000001451454D0
void* sub_00000001451454D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(696);
    Object_1451454D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145145110(pArg4);
        void* pLocal4 = sub_00000001403BE2C0(pArg3);
        void* pLocal5 = sub_00000001451450F0(pArg2);
        pLocal2 = (Object_1451454D0*)sub_0000000145142570(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1451454D0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_1451454D0_1 tLocal8;
    sub_0000000145146CD0(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_000000014514E710(&tLocal8, pLocal7);
    sub_0000000145146BD0(pArg1, &tLocal8);
    sub_00000001451477B0(&tLocal8);
    return pArg1;
}
