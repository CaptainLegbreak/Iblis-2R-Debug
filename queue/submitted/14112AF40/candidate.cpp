// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D7960_1;
struct Object_14112AF40;
struct Object_14112F1D0_1;
struct Object_14112AF40
{
    char _unk0x00[0xB8];
};
struct Object_1410D7960_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_00000001410BA630(void*, void*, void*);   // 0x00000001410BA630
void* sub_00000001410D7960(Object_1410D7960_1*, void*);   // 0x00000001410D7960
bool sub_0000000141117980(void*, void*, void*);   // 0x0000000141117980
void* sub_00000001411249E0(void*);   // 0x00000001411249E0
void* sub_0000000141128540(void*);   // 0x0000000141128540
void* sub_000000014112A4B0(void*);   // 0x000000014112A4B0
void* sub_000000014112A7F0(void*, void*, void*);   // 0x000000014112A7F0
void sub_000000014112F1D0(Object_14112F1D0_1*, void*);   // 0x000000014112F1D0

// 0x000000014112AF40
void* sub_000000014112AF40(Object_1410D7960_1* pArg1, void* pArg2, void* pArg3)
{
    Object_14112AF40* pLocal1 = (Object_14112AF40*)sub_00000001411249E0(&pArg1->n00);
    Object_14112AF40* pLocal2 = (Object_14112AF40*)sub_0000000141128540(&pArg1->n00);
    Object_14112AF40* pLocal3 = (Object_14112AF40*)sub_00000001410D7960(pArg1, sub_000000014112A4B0(pArg3));
    long long nLocal4 = pLocal3 - pLocal1;
    if (pLocal3 == pLocal2)
    {
        Object_1410D7960_1* pLocal5 = pArg1;
        sub_000000014112F1D0((Object_14112F1D0_1*)pLocal5, pArg3);
        pLocal3 = &((Object_14112AF40*)sub_00000001411249E0(&pArg1->n00))[nLocal4];
        unsigned char nLocal6 = 1;
        sub_00000001410BA630(pArg2, &pLocal3, &nLocal6);
        return pArg2;
    }
    void* pLocal7 = &pArg1->n18;
    if (!sub_0000000141117980(pLocal7, pArg3, pLocal3))
    {
        unsigned char nLocal8 = 0;
        sub_00000001410BA630(pArg2, &pLocal3, &nLocal8);
        return pArg2;
    }
    Object_1410D7960_1* pLocal9 = pArg1;
    sub_000000014112A7F0(pLocal9, pLocal3, pArg3);
    pLocal3 = &((Object_14112AF40*)sub_00000001411249E0(&pArg1->n00))[nLocal4];
    unsigned char nLocal10 = 1;
    sub_00000001410BA630(pArg2, &pLocal3, &nLocal10);
    return pArg2;
}
