// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCB1D0;
struct Object_142FCB1D0_1;
struct Object_142FCB570;
struct Object_142FCB1D0_1
{
    void* _unk0x00[2];
};
struct Object_142FCB1D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142FCB570
{
    char _unk0x00[0xC];
};

void* sub_0000000142FC7C70(void*, void*, void*);   // 0x0000000142FC7C70
void* sub_0000000142FC8160(void*, void*, void*);   // 0x0000000142FC8160
void* sub_0000000142FC9710(void*, void*);   // 0x0000000142FC9710
void* sub_0000000142FCB570(Object_142FCB570**, Object_142FCB570*, void*);   // 0x0000000142FCB570
void* sub_0000000142FCBBD0(void*, void*);   // 0x0000000142FCBBD0
void* sub_0000000142FCC1F0(void*);   // 0x0000000142FCC1F0
void* sub_0000000142FCC210(void*);   // 0x0000000142FCC210
void* sub_0000000142FCC4C0(void*);   // 0x0000000142FCC4C0
bool sub_0000000142FCEFF0(void*, void*, void*);   // 0x0000000142FCEFF0
void* sub_0000000142FD1CD0(void*);   // 0x0000000142FD1CD0
void* sub_0000000142FD2310(void*);   // 0x0000000142FD2310
void* sub_0000000142FD3160(void*);   // 0x0000000142FD3160

// 0x0000000142FCB1D0
void* sub_0000000142FCB1D0(Object_142FCB1D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FCB570* pLocal1 = (Object_142FCB570*)sub_0000000142FD1CD0(&pArg1->n00);
    Object_142FCB570* pLocal2 = (Object_142FCB570*)sub_0000000142FD2310(&pArg1->n00);
    void* pLocal3 = sub_0000000142FCC1F0(pArg4);
    void* pLocal4 = sub_0000000142FCC210(pArg3);
    Object_142FCB1D0_1 tLocal5;
    sub_0000000142FC8160(&tLocal5, pLocal4, pLocal3);
    Object_142FCB570* pLocal6 = (Object_142FCB570*)sub_0000000142FC9710(pArg1, sub_0000000142FD3160(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142FCB1D0* pLocal8 = pArg1;
        sub_0000000142FCBBD0(pLocal8, sub_0000000142FCC4C0(&tLocal5));
        pLocal6 = &((Object_142FCB570*)sub_0000000142FD1CD0(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142FC7C70(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142FCEFF0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142FC7C70(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_142FCB1D0* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142FCC4C0(&tLocal5);
    Object_142FCB570* pLocal14 = pLocal6;
    pLocal6 = (Object_142FCB570*)sub_0000000142FCB570((Object_142FCB570**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142FC7C70(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
