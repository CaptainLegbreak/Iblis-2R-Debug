// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204620;
struct Object_145204620_1;
struct Object_145204620_1
{
    void* p00;                              // 0x00
    Object_145204620* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145204620
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452041C0(void*, void*);   // 0x00000001452041C0
void* sub_0000000145204600(void*);   // 0x0000000145204600
void* sub_0000000145204940(void*, void*);   // 0x0000000145204940
void* sub_00000001452049B0(void*);   // 0x00000001452049B0
void sub_0000000145205140(void*);   // 0x0000000145205140
void sub_0000000145206D30(void*, void*);   // 0x0000000145206D30

// 0x0000000145204620
void* sub_0000000145204620(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(240);
    Object_145204620* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145204600(pArg2);
        pLocal2 = (Object_145204620*)sub_00000001452041C0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145204620* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_145204620_1 tLocal6;
    sub_00000001452049B0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000145206D30(&tLocal6, pLocal5);
    sub_0000000145204940(pArg1, &tLocal6);
    sub_0000000145205140(&tLocal6);
    return pArg1;
}
