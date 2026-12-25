// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457824B0;
struct Object_1457824B0_1;
struct Object_1457824B0_1
{
    void* p00;                              // 0x00
    Object_1457824B0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_1457824B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001436FB270(void*);   // 0x00000001436FB270
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001457816A0(void*, void*);   // 0x00000001457816A0
void* sub_0000000145784540(void*, void*);   // 0x0000000145784540
void* sub_00000001457845B0(void*);   // 0x00000001457845B0
void sub_0000000145785D90(void*);   // 0x0000000145785D90
void sub_000000014578B3C0(void*, void*);   // 0x000000014578B3C0

// 0x00000001457824B0
void* sub_00000001457824B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(1000);
    Object_1457824B0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001436FB270(pArg2);
        pLocal2 = (Object_1457824B0*)sub_00000001457816A0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_1457824B0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_1457824B0_1 tLocal6;
    sub_00000001457845B0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_000000014578B3C0(&tLocal6, pLocal5);
    sub_0000000145784540(pArg1, &tLocal6);
    sub_0000000145785D90(&tLocal6);
    return pArg1;
}
