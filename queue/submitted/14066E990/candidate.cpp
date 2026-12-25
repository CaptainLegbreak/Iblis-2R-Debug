// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066E990;
struct Object_14066E990_1;
struct Object_14066E990_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E990
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140669CA0(void*, void*);   // 0x0000000140669CA0
void* sub_0000000140669CC0(void*, void*);   // 0x0000000140669CC0
bool sub_000000014066A630(void*, void*);   // 0x000000014066A630
void* sub_0000000140675740(void*, void*);   // 0x0000000140675740
void* sub_000000014067B150(void*);   // 0x000000014067B150
void* sub_000000014067B400(void*);   // 0x000000014067B400
void* sub_0000000140682840(void*, void*);   // 0x0000000140682840
void* sub_0000000140685570(void*, void*, void*, void*);   // 0x0000000140685570
void* sub_0000000140688110(void*, void*, void*, void*);   // 0x0000000140688110
void* sub_0000000140689230(void*, void*);   // 0x0000000140689230
void* sub_000000014068B290(void*);   // 0x000000014068B290

// 0x000000014066E990
void sub_000000014066E990(Object_14066E990* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    for (; sub_000000014066A630(&pArg2, &pArg3); sub_000000014067B400(&pArg2))
    {
        void* pLocal3;
        sub_0000000140675740(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014068B290(sub_000000014067B150(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E990_1 tLocal6;
        sub_0000000140688110(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140689230(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)72, pLocal7);
            void* pLocal9 = sub_000000014067B150(&pArg2);
            sub_0000000140669CC0(pLocal8, pLocal9);
            sub_0000000140685570(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
