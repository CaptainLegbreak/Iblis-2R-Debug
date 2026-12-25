// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F93D0;
struct Object_1457F93D0_1;
struct Object_1457F93D0_1
{
    void* p00;                              // 0x00
    Object_1457F93D0* p08;                  // 0x08
};
struct Object_1457F93D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CD2F00(void*);   // 0x0000000143CD2F00
void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_00000001457AA230(void*, void*);   // 0x00000001457AA230
void* sub_00000001457F8C60(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001457F8C60
void* sub_00000001457F91B0(void*);   // 0x00000001457F91B0
void* sub_00000001457F91D0(void*);   // 0x00000001457F91D0
void* sub_00000001457F9A50(void*);   // 0x00000001457F9A50
void sub_00000001457FAAA0(void*, void*);   // 0x00000001457FAAA0

// 0x00000001457F93D0
void* sub_00000001457F93D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = operator new(272);
    Object_1457F93D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143CD2F00(pArg8);
        void* pLocal4 = sub_00000001457F91B0(pArg7);
        int* pLocal5 = sub_0000000140352C80(pArg6);
        void* pLocal6 = sub_00000001403BE2C0(pArg5);
        void* pLocal7 = sub_00000001403BE2C0(pArg4);
        void* pLocal8 = sub_00000001403BE2C0(pArg3);
        void* pLocal9 = sub_00000001457F91D0(pArg2);
        pLocal2 = (Object_1457F93D0*)sub_00000001457F8C60(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457F93D0* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_1457F93D0_1 tLocal12;
    sub_00000001457F9A50(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_00000001457FAAA0(&tLocal12, pLocal11);
    sub_00000001457AA230(pArg1, &tLocal12);
    sub_0000000145785E90(&tLocal12);
    return pArg1;
}
