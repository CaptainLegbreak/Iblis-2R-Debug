// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066E3D0;
struct Object_14066E3D0_1;
struct Object_14066E3D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E3D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668F00(void*, void*);   // 0x0000000140668F00
void* sub_0000000140668F20(void*, void*);   // 0x0000000140668F20
bool sub_000000014066A5D0(void*, void*);   // 0x000000014066A5D0
void* sub_0000000140675710(void*, void*);   // 0x0000000140675710
void* sub_000000014067B120(void*);   // 0x000000014067B120
void* sub_000000014067B3D0(void*);   // 0x000000014067B3D0
void* sub_0000000140682750(void*, void*);   // 0x0000000140682750
void* sub_0000000140685150(void*, void*, void*, void*);   // 0x0000000140685150
void* sub_0000000140685800(void*, void*, void*, void*);   // 0x0000000140685800
void* sub_00000001406891D0(void*, void*);   // 0x00000001406891D0
void* sub_000000014068B1B0(void*);   // 0x000000014068B1B0

// 0x000000014066E3D0
void sub_000000014066E3D0(Object_14066E3D0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    for (; sub_000000014066A5D0(&pArg2, &pArg3); sub_000000014067B3D0(&pArg2))
    {
        void* pLocal3 = sub_00000001406891D0(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)80, pLocal3);
        void* pLocal5 = sub_000000014067B120(&pArg2);
        sub_0000000140668F20(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000140675710(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014068B1B0(pLocal3);
        void* pLocal8 = pLocal6;
        Object_14066E3D0_1 tLocal9;
        sub_0000000140685800(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000140685150(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
