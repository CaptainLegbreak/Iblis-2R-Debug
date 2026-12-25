// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145302DF0;
struct Object_145302DF0_1;
struct Object_145302DF0_1
{
    void* p00;                              // 0x00
    Object_145302DF0* p08;                  // 0x08
};
struct Object_145302DF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452FEB10(void*, void*, void*);   // 0x00000001452FEB10
void* sub_0000000145302B60(void*);   // 0x0000000145302B60
void* sub_0000000145302B80(void*);   // 0x0000000145302B80
void* sub_0000000145303FE0(void*, void*);   // 0x0000000145303FE0
void* sub_0000000145304050(void*);   // 0x0000000145304050
void sub_0000000145304AB0(void*);   // 0x0000000145304AB0
void sub_0000000145308AC0(void*, void*);   // 0x0000000145308AC0

// 0x0000000145302DF0
void* sub_0000000145302DF0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(264);
    Object_145302DF0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145302B60(pArg3);
        void* pLocal4 = sub_0000000145302B80(pArg2);
        pLocal2 = (Object_145302DF0*)sub_00000001452FEB10(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145302DF0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_145302DF0_1 tLocal7;
    sub_0000000145304050(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000145308AC0(&tLocal7, pLocal6);
    sub_0000000145303FE0(pArg1, &tLocal7);
    sub_0000000145304AB0(&tLocal7);
    return pArg1;
}
