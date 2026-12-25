// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA0F80;
struct Object_140BA0F80_1;
struct Object_140BA0F80_1
{
    void* p00;                              // 0x00
    Object_140BA0F80* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140BA0F80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140B9ED50(void*, void*);   // 0x0000000140B9ED50
void* sub_0000000140BA0CC0(void*);   // 0x0000000140BA0CC0
void* sub_0000000140BA2410(void*, void*);   // 0x0000000140BA2410
void* sub_0000000140BA2480(void*);   // 0x0000000140BA2480
void sub_0000000140BA30A0(void*);   // 0x0000000140BA30A0
void sub_0000000140BAA1E0(void*, void*);   // 0x0000000140BAA1E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140BA0F80
void* sub_0000000140BA0F80(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40);
    Object_140BA0F80* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140BA0CC0(pArg2);
        pLocal2 = (Object_140BA0F80*)sub_0000000140B9ED50(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140BA0F80* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140BA0F80_1 tLocal6;
    sub_0000000140BA2480(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140BAA1E0(&tLocal6, pLocal5);
    sub_0000000140BA2410(pArg1, &tLocal6);
    sub_0000000140BA30A0(&tLocal6);
    return pArg1;
}
