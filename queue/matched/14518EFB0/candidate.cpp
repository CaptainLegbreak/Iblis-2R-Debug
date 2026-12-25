// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518A190;
struct Object_14518EFB0;
struct Object_14518EFB0_1;
struct Object_14518EFB0_1
{
    void* p00;                              // 0x00
    Object_14518EFB0* p08;                  // 0x08
};
struct Object_14518EFB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014518A190(Object_14518A190*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014518A190
void* sub_000000014518DEF0(void*);   // 0x000000014518DEF0
void* sub_000000014518DF00(void*);   // 0x000000014518DF00
void* sub_000000014518DF10(void*);   // 0x000000014518DF10
void* sub_000000014518DF20(void*);   // 0x000000014518DF20
void* sub_0000000145191C20(void*, void*);   // 0x0000000145191C20
void* sub_0000000145191D20(void*);   // 0x0000000145191D20
void sub_0000000145193570(void*);   // 0x0000000145193570
void sub_00000001451A2C10(void*, void*);   // 0x00000001451A2C10

// 0x000000014518EFB0
void* sub_000000014518EFB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_14518A190* pLocal1 = (Object_14518A190*)operator new(232);
    Object_14518EFB0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140381610(pArg8);
        void* pLocal4 = sub_000000014518DF10(pArg7);
        void* pLocal5 = sub_000000014518DF00(pArg6);
        void* pLocal6 = sub_000000014518DEF0(pArg5);
        void* pLocal7 = sub_00000001403BE2C0(pArg4);
        void* pLocal8 = sub_00000001403BE2C0(pArg3);
        void* pLocal9 = sub_000000014518DF20(pArg2);
        pLocal2 = (Object_14518EFB0*)sub_000000014518A190(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518EFB0* pLocal10 = pLocal2;
    void* pLocal11 = &pLocal10->n10;
    Object_14518EFB0_1 tLocal12;
    sub_0000000145191D20(&tLocal12);
    tLocal12.p00 = pLocal11;
    tLocal12.p08 = pLocal10;
    sub_00000001451A2C10(&tLocal12, pLocal11);
    sub_0000000145191C20(pArg1, &tLocal12);
    sub_0000000145193570(&tLocal12);
    return pArg1;
}
