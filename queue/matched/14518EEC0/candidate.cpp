// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518EEC0;
struct Object_14518EEC0_1;
struct Object_14518EEC0_1
{
    void* p00;                              // 0x00
    Object_14518EEC0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14518EEC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014518B1C0(void*, void*);   // 0x000000014518B1C0
void* sub_000000014518DF80(void*);   // 0x000000014518DF80
void* sub_0000000145191B70(void*, void*);   // 0x0000000145191B70
void* sub_0000000145191BE0(void*);   // 0x0000000145191BE0
void sub_0000000145193530(void*);   // 0x0000000145193530
void sub_00000001451A2C00(void*, void*);   // 0x00000001451A2C00

// 0x000000014518EEC0
void* sub_000000014518EEC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(112);
    Object_14518EEC0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014518DF80(pArg2);
        pLocal2 = (Object_14518EEC0*)sub_000000014518B1C0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518EEC0* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_14518EEC0_1 tLocal6;
    sub_0000000145191BE0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001451A2C00(&tLocal6, pLocal5);
    sub_0000000145191B70(pArg1, &tLocal6);
    sub_0000000145193530(&tLocal6);
    return pArg1;
}
