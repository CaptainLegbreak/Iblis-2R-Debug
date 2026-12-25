// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DD9420;
struct Object_142DD9420_1;
struct Object_142DD9420_2;
struct Object_142DD9420_2
{
    void* _unk0x00[2];
};
struct Object_142DD9420_1
{
    void* _unk0x00[2];
};
struct Object_142DD9420
{
    Object_142DD9420_1 t00;                 // 0x00
    Object_142DD9420_2 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xE];
    unsigned char n2F;                      // 0x2F
};

int sub_0000000141B471F0(void*, unsigned char);   // 0x0000000141B471F0
void* sub_0000000142DD8E70(void*);   // 0x0000000142DD8E70
void* sub_0000000142DD8F10(void*);   // 0x0000000142DD8F10
void* sub_0000000142DD9D30(void*);   // 0x0000000142DD9D30
void* sub_0000000142DD9D70(void*);   // 0x0000000142DD9D70
void sub_0000000142DE18B0(void*);   // 0x0000000142DE18B0
void sub_0000000142DE18D0(void*);   // 0x0000000142DE18D0
void* sub_0000000142DE76C0(void*, int);   // 0x0000000142DE76C0
void* sub_0000000142DE8440(void*, void*);   // 0x0000000142DE8440
void* sub_0000000142DE8490(void*, void*);   // 0x0000000142DE8490
int sub_0000000142DF70D0(void*);   // 0x0000000142DF70D0

// 0x0000000142DD9420
void* sub_0000000142DD9420(Object_142DD9420* pArg1)
{
    sub_0000000142DD8E70(&pArg1->t00);
    sub_0000000142DD8F10(&pArg1->t10);
    sub_0000000142DD9D70(&pArg1->n20);
    sub_0000000142DD9D30(&pArg1->n2F);
    void* pLocal1 = &pArg1->n2F;
    Object_142DD9420_1 tLocal2;
    sub_0000000142DE8440(pLocal1, &tLocal2);
    pArg1->t00 = tLocal2;
    sub_0000000142DE18B0(&tLocal2);
    void* pLocal3 = &pArg1->n20;
    Object_142DD9420_2 tLocal4;
    sub_0000000142DE8490(pLocal3, &tLocal4);
    pArg1->t10 = tLocal4;
    sub_0000000142DE18D0(&tLocal4);
    for (unsigned int nLocal5 = 0; nLocal5 < sub_0000000142DF70D0(&pArg1->t10); ++nLocal5)
    {
        void* pLocal6 = &pArg1->t10;
        void* pLocal7 = sub_0000000142DE76C0(pLocal6, nLocal5);
        sub_0000000141B471F0(pLocal7, 0);
    }
    return pArg1;
}
