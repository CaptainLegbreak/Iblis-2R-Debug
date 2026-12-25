// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC9950_1;
struct Object_142FCAF50;
struct Object_142FCB7B0;
struct Object_142FCAF50
{
    void* _unk0x00[6];
};
struct Object_142FC9950_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142FCB7B0
{
    char _unk0x00[0x30];
};

void* sub_0000000142FC7D30(void*, void*, void*);   // 0x0000000142FC7D30
void* sub_0000000142FC7FC0(void*, void*, void*);   // 0x0000000142FC7FC0
void* sub_0000000142FC9950(Object_142FC9950_1*, void*);   // 0x0000000142FC9950
void* sub_0000000142FCB7B0(Object_142FCB7B0**, Object_142FCB7B0*, void*);   // 0x0000000142FCB7B0
void* sub_0000000142FCBDB0(void*, void*);   // 0x0000000142FCBDB0
void* sub_0000000142FCC1B0(void*);   // 0x0000000142FCC1B0
void* sub_0000000142FCC1C0(void*);   // 0x0000000142FCC1C0
void* sub_0000000142FCC4E0(void*);   // 0x0000000142FCC4E0
bool sub_0000000142FCF0D0(void*, void*, void*);   // 0x0000000142FCF0D0
void* sub_0000000142FD1D30(void*);   // 0x0000000142FD1D30
void* sub_0000000142FD2370(void*);   // 0x0000000142FD2370
void* sub_0000000142FD3180(void*);   // 0x0000000142FD3180

// 0x0000000142FCAF50
void* sub_0000000142FCAF50(Object_142FC9950_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FCB7B0* pLocal1 = (Object_142FCB7B0*)sub_0000000142FD1D30(&pArg1->n00);
    Object_142FCB7B0* pLocal2 = (Object_142FCB7B0*)sub_0000000142FD2370(&pArg1->n00);
    void* pLocal3 = sub_0000000142FCC1B0(pArg4);
    void* pLocal4 = sub_0000000142FCC1C0(pArg3);
    Object_142FCAF50 tLocal5;
    sub_0000000142FC7FC0(&tLocal5, pLocal4, pLocal3);
    Object_142FCB7B0* pLocal6 = (Object_142FCB7B0*)sub_0000000142FC9950(pArg1, sub_0000000142FD3180(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142FC9950_1* pLocal8 = pArg1;
        sub_0000000142FCBDB0(pLocal8, sub_0000000142FCC4E0(&tLocal5));
        pLocal6 = &((Object_142FCB7B0*)sub_0000000142FD1D30(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142FC7D30(pArg2, &pLocal6, &nLocal9);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142FCF0D0(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142FC7D30(pArg2, &pLocal6, &nLocal11);
        return pArg2;
    }
    Object_142FC9950_1* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142FCC4E0(&tLocal5);
    Object_142FCB7B0* pLocal14 = pLocal6;
    pLocal6 = (Object_142FCB7B0*)sub_0000000142FCB7B0((Object_142FCB7B0**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142FC7D30(pArg2, &pLocal6, &nLocal15);
    return pArg2;
}
