// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145245790;
struct Object_145245790_1;
struct Object_145245790_1
{
    void* p00;                              // 0x00
    Object_145245790* p08;                  // 0x08
};
struct Object_145245790
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_00000001452370E0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001452370E0
void* sub_0000000145245320(void*);   // 0x0000000145245320
void* sub_0000000145245360(void*);   // 0x0000000145245360
void* sub_00000001452453E0(void*);   // 0x00000001452453E0
void* sub_0000000145245450(void*);   // 0x0000000145245450
void* sub_000000014524C110(void*, void*);   // 0x000000014524C110
void* sub_000000014524C180(void*);   // 0x000000014524C180
void sub_000000014524EF60(void*);   // 0x000000014524EF60
void sub_0000000145266FE0(void*, void*);   // 0x0000000145266FE0

// 0x0000000145245790
void* sub_0000000145245790(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = operator new(184);
    Object_145245790* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001452453E0(pArg8);
        void* pLocal4 = sub_0000000145245360(pArg7);
        void* pLocal5 = sub_0000000145245450(pArg6);
        void* pLocal6 = sub_00000001403BE2C0(pArg5);
        void* pLocal7 = sub_00000001403BE2C0(pArg4);
        void* pLocal8 = sub_0000000144FF1D60(pArg3);
        void* pLocal9 = sub_0000000145245320(pArg2);
        pLocal2 = (Object_145245790*)sub_00000001452370E0(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145245790* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_145245790_1 tLocal12;
    sub_000000014524C180(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_0000000145266FE0(&tLocal12, pLocal11);
    sub_000000014524C110(pArg1, &tLocal12);
    sub_000000014524EF60(&tLocal12);
    return pArg1;
}
