// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306C5B0;
struct Object_14306C5B0_1;
struct Object_14306C5B0_1
{
    void* p00;                              // 0x00
    Object_14306C5B0* p08;                  // 0x08
};
struct Object_14306C5B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000141244070(void*);   // 0x0000000141244070
void* sub_000000014306A7A0(void*, void*, void*);   // 0x000000014306A7A0
void* sub_000000014306D790(void*, void*);   // 0x000000014306D790
void* sub_000000014306D800(void*);   // 0x000000014306D800
void sub_000000014306E0E0(void*);   // 0x000000014306E0E0
void sub_00000001430711E0(void*, void*);   // 0x00000001430711E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014306C5B0
void* sub_000000014306C5B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(88);
    Object_14306C5B0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000141244070(pArg3);
        void* pLocal4 = sub_0000000140472B30(pArg2);
        pLocal2 = (Object_14306C5B0*)sub_000000014306A7A0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14306C5B0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_14306C5B0_1 tLocal7;
    sub_000000014306D800(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_00000001430711E0(&tLocal7, pLocal6);
    sub_000000014306D790(pArg1, &tLocal7);
    sub_000000014306E0E0(&tLocal7);
    return pArg1;
}
