// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066E810;
struct Object_14066E810_1;
struct Object_14066E810_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E810
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668F00(void*, void*);   // 0x0000000140668F00
void* sub_0000000140668F20(void*, void*);   // 0x0000000140668F20
bool sub_000000014066A5D0(void*, void*);   // 0x000000014066A5D0
void* sub_0000000140671C40(void*);   // 0x0000000140671C40
void* sub_0000000140675710(void*, void*);   // 0x0000000140675710
void* sub_000000014067B120(void*);   // 0x000000014067B120
void* sub_000000014067B3D0(void*);   // 0x000000014067B3D0
void* sub_0000000140682750(void*, void*);   // 0x0000000140682750
void* sub_0000000140685150(void*, void*, void*, void*);   // 0x0000000140685150
void* sub_00000001406870D0(void*, void*, void*, void*);   // 0x00000001406870D0
void* sub_00000001406891D0(void*, void*);   // 0x00000001406891D0

// 0x000000014066E810
void sub_000000014066E810(Object_14066E810* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    for (; sub_000000014066A5D0(&pArg2, &pArg3); sub_000000014067B3D0(&pArg2))
    {
        void* pLocal3;
        sub_0000000140675710(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000140671C40(sub_000000014067B120(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E810_1 tLocal6;
        sub_00000001406870D0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001406891D0(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)80, pLocal7);
            void* pLocal9 = sub_000000014067B120(&pArg2);
            sub_0000000140668F20(pLocal8, pLocal9);
            sub_0000000140685150(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
