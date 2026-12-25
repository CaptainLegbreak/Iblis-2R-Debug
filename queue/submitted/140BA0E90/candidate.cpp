// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA0E90;
struct Object_140BA0E90_1;
struct Object_140BA0E90_1
{
    void* p00;                              // 0x00
    Object_140BA0E90* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140BA0E90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140B9ECC0(void*, void*);   // 0x0000000140B9ECC0
void* sub_0000000140BA0CB0(void*);   // 0x0000000140BA0CB0
void* sub_0000000140BA2360(void*, void*);   // 0x0000000140BA2360
void* sub_0000000140BA23D0(void*);   // 0x0000000140BA23D0
void sub_0000000140BA3060(void*);   // 0x0000000140BA3060
void sub_0000000140BAA1D0(void*, void*);   // 0x0000000140BAA1D0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140BA0E90
void* sub_0000000140BA0E90(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(216);
    Object_140BA0E90* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140BA0CB0(pArg2);
        pLocal2 = (Object_140BA0E90*)sub_0000000140B9ECC0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140BA0E90* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140BA0E90_1 tLocal6;
    sub_0000000140BA23D0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140BAA1D0(&tLocal6, pLocal5);
    sub_0000000140BA2360(pArg1, &tLocal6);
    sub_0000000140BA3060(&tLocal6);
    return pArg1;
}
