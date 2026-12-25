// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B0CA0;
struct Object_1419B0CA0_1;
struct Object_1419B0CA0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1419B0CA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140669CA0(void*, void*);   // 0x0000000140669CA0
void* sub_0000000140675740(void*, void*);   // 0x0000000140675740
void* sub_0000000140682840(void*, void*);   // 0x0000000140682840
void sub_0000000140684560(void*, void*);   // 0x0000000140684560
void* sub_0000000140685570(void*, void*, void*, void*);   // 0x0000000140685570
void* sub_0000000140687EC0(void*, void*, void*);   // 0x0000000140687EC0
void* sub_0000000140689230(void*, void*);   // 0x0000000140689230
void* sub_00000001408F0680(void*, void*, void*);   // 0x00000001408F0680
void* sub_00000001419AA4C0(void*, void*);   // 0x00000001419AA4C0
void* sub_00000001419B11B0(void*);   // 0x00000001419B11B0

// 0x00000001419B0CA0
void* sub_00000001419B0CA0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    Object_1419B0CA0* pLocal3 = (Object_1419B0CA0*)sub_0000000140689230(&nLocal2, (void*)1);
    void* pLocal4 = sub_0000000140335550((void*)72, pLocal3);
    void* pLocal5 = sub_00000001419B11B0(pArg3);
    sub_00000001419AA4C0(pLocal4, pLocal5);
    Object_1419B0CA0_1 tLocal6;
    sub_0000000140687EC0(pArg1, &tLocal6, &pLocal3->n20);
    if (tLocal6.p08)
    {
        sub_0000000140685570(pArg1, tLocal6.p00, tLocal6.p08, pLocal3);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&pLocal8, pLocal3), &nLocal7);
        return pArg2;
    }
    else
    {
        sub_0000000140684560(pArg1, pLocal3);
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&pLocal10, tLocal6.p00), &nLocal9);
        return pArg2;
    }
}
