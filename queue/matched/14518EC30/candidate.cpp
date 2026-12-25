// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14518EC30;
struct Object_14518EC30_1;
struct Object_14518EC30_1
{
    void* p00;                              // 0x00
    Object_14518EC30* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_14518EC30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014518B130(void*, void*);   // 0x000000014518B130
void* sub_0000000145191770(void*, void*);   // 0x0000000145191770
void* sub_00000001451917E0(void*);   // 0x00000001451917E0
void sub_0000000145193470(void*);   // 0x0000000145193470
void sub_00000001451A2BE0(void*, void*);   // 0x00000001451A2BE0

// 0x000000014518EC30
void* sub_000000014518EC30(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(272);
    Object_14518EC30* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_14518EC30*)sub_000000014518B130(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14518EC30* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_14518EC30_1 tLocal6;
    sub_00000001451917E0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_00000001451A2BE0(&tLocal6, pLocal5);
    sub_0000000145191770(pArg1, &tLocal6);
    sub_0000000145193470(&tLocal6);
    return pArg1;
}
