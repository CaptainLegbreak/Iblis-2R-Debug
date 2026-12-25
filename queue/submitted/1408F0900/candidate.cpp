// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F0900;
struct Object_1408F0900
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140668480(void*, void*);   // 0x0000000140668480
void* sub_0000000140669CA0(void*, void*);   // 0x0000000140669CA0
void* sub_0000000140675740(void*, void*);   // 0x0000000140675740
void* sub_0000000140682840(void*, void*);   // 0x0000000140682840
void* sub_0000000140685570(void*, void*, void*, void*);   // 0x0000000140685570
void* sub_0000000140687EC0(void*, void*, void*);   // 0x0000000140687EC0
void* sub_0000000140689230(void*, void*);   // 0x0000000140689230
void* sub_00000001408F0680(void*, void*, void*);   // 0x00000001408F0680

// 0x00000001408F0900
void* sub_00000001408F0900(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    Object_1408F0900 tLocal3;
    sub_0000000140687EC0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000140689230(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
        void* pLocal6 = sub_0000000140381610(pArg3);
        sub_0000000140668480(pLocal5, pLocal6);
        sub_0000000140685570(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
