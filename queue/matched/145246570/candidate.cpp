// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145246570;
struct Object_145246570_1;
struct Object_145246570_1
{
    void* p00;                              // 0x00
    Object_145246570* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145246570
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145236720(void*, void*);   // 0x0000000145236720
void* sub_0000000145245300(void*);   // 0x0000000145245300
void* sub_000000014524C7B0(void*, void*);   // 0x000000014524C7B0
void* sub_000000014524C8B0(void*);   // 0x000000014524C8B0
void sub_000000014524F1A0(void*);   // 0x000000014524F1A0
void sub_0000000145267050(void*, void*);   // 0x0000000145267050

// 0x0000000145246570
void* sub_0000000145246570(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(120);
    Object_145246570* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145245300(pArg2);
        pLocal2 = (Object_145246570*)sub_0000000145236720(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145246570* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_145246570_1 tLocal6;
    sub_000000014524C8B0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000145267050(&tLocal6, pLocal5);
    sub_000000014524C7B0(pArg1, &tLocal6);
    sub_000000014524F1A0(&tLocal6);
    return pArg1;
}
