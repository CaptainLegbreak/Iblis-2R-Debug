// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C6530;
struct Object_1457C6CC0;
struct Object_1457C6CC0_1;
struct Object_1457C6CC0_1
{
    void* p00;                              // 0x00
    Object_1457C6CC0* p08;                  // 0x08
};
struct Object_1457C6CC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000141572D70(void*);   // 0x0000000141572D70
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DD9E40(void*);   // 0x0000000143DD9E40
void* sub_00000001457C6530(Object_1457C6530*, void*, void*, void*, void*);   // 0x00000001457C6530
void* sub_00000001457C6B90(void*);   // 0x00000001457C6B90
void* sub_00000001457C7410(void*, void*);   // 0x00000001457C7410
void* sub_00000001457C7510(void*);   // 0x00000001457C7510
void sub_00000001457C7710(void*);   // 0x00000001457C7710
void sub_00000001457C8EC0(void*, void*);   // 0x00000001457C8EC0

// 0x00000001457C6CC0
void* sub_00000001457C6CC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457C6530* pLocal1 = (Object_1457C6530*)operator new(720);
    Object_1457C6CC0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140381610(pArg5);
        void* pLocal4 = sub_0000000141572D70(pArg4);
        void* pLocal5 = sub_00000001457C6B90(pArg3);
        void* pLocal6 = sub_0000000143DD9E40(pArg2);
        pLocal2 = (Object_1457C6CC0*)sub_00000001457C6530(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457C6CC0* pLocal7 = pLocal2;
    void* pLocal8 = &pLocal7->n10;
    Object_1457C6CC0_1 tLocal9;
    sub_00000001457C7510(&tLocal9);
    tLocal9.p00 = pLocal8;
    tLocal9.p08 = pLocal7;
    sub_00000001457C8EC0(&tLocal9, pLocal8);
    sub_00000001457C7410(pArg1, &tLocal9);
    sub_00000001457C7710(&tLocal9);
    return pArg1;
}
