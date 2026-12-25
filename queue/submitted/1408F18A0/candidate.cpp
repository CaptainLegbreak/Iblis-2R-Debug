// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F18A0;
struct Object_1408F18A0_1;
struct Object_1408F18A0_1
{
    void* _unk0x00[2];
};
struct Object_1408F18A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140669CA0(void*, void*);   // 0x0000000140669CA0
void* sub_0000000140675740(void*, void*);   // 0x0000000140675740
void* sub_0000000140682840(void*, void*);   // 0x0000000140682840
void* sub_0000000140685570(void*, void*, void*, void*);   // 0x0000000140685570
void* sub_0000000140687EC0(void*, void*, void*);   // 0x0000000140687EC0
void* sub_0000000140689230(void*, void*);   // 0x0000000140689230
void* sub_00000001408F05D0(void*, void*);   // 0x00000001408F05D0
void* sub_00000001408F0680(void*, void*, void*);   // 0x00000001408F0680

// 0x00000001408F18A0
void* sub_00000001408F18A0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    Object_1408F18A0 tLocal3;
    sub_0000000140687EC0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000140689230(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
        sub_00000001408F05D0(pLocal5, pArg3);
        sub_0000000140685570(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal6 = 1;
        void* pLocal7;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&pLocal7, pLocal4), &nLocal6);
        return pArg2;
    }
    else
    {
        unsigned char nLocal8 = 0;
        Object_1408F18A0_1 tLocal9;
        sub_00000001408F0680(pArg2, sub_0000000140675740(&tLocal9, tLocal3.p00), &nLocal8);
        return pArg2;
    }
}
