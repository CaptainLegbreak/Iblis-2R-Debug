// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D3CF0;
struct Object_1457D67D0;
struct Object_1457D67D0_1;
struct Object_1457D67D0_1
{
    void* p00;                              // 0x00
    Object_1457D67D0* p08;                  // 0x08
};
struct Object_1457D67D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145793E50(void*);   // 0x0000000145793E50
void* sub_00000001457D3CF0(Object_1457D3CF0*, void*, void*, void*, void*, void*);   // 0x00000001457D3CF0
void* sub_00000001457D5B10(void*);   // 0x00000001457D5B10
void* sub_00000001457D5B30(void*);   // 0x00000001457D5B30
void* sub_00000001457D8050(void*, void*);   // 0x00000001457D8050
void* sub_00000001457D80C0(void*);   // 0x00000001457D80C0
void sub_00000001457D8B70(void*);   // 0x00000001457D8B70
void sub_00000001457DC070(void*, void*);   // 0x00000001457DC070

// 0x00000001457D67D0
void* sub_00000001457D67D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1457D3CF0* pLocal1 = (Object_1457D3CF0*)operator new(192);
    Object_1457D67D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001457D5B30(pArg6);
        void* pLocal4 = sub_0000000140600B90(pArg5);
        void* pLocal5 = sub_00000001457D5B10(pArg4);
        void* pLocal6 = sub_0000000145793E50(pArg3);
        void* pLocal7 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_1457D67D0*)sub_00000001457D3CF0(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457D67D0* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal8->n10;
    Object_1457D67D0_1 tLocal10;
    sub_00000001457D80C0(&tLocal10);
    tLocal10.p00 = pLocal9;
    tLocal10.p08 = pLocal8;
    sub_00000001457DC070(&tLocal10, pLocal9);
    sub_00000001457D8050(pArg1, &tLocal10);
    sub_00000001457D8B70(&tLocal10);
    return pArg1;
}
