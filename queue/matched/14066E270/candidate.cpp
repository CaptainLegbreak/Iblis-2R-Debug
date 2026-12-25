// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066E270;
struct Object_14066E270_1;
struct Object_14066E270_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140668D60(void*, void*);   // 0x0000000140668D60
void* sub_0000000140668D80(void*, void*);   // 0x0000000140668D80
bool sub_000000014066A570(void*, void*);   // 0x000000014066A570
void* sub_00000001406756E0(void*, void*);   // 0x00000001406756E0
void* sub_000000014067B0F0(void*);   // 0x000000014067B0F0
void* sub_000000014067B3A0(void*);   // 0x000000014067B3A0
void* sub_00000001406828D0(void*, void*);   // 0x00000001406828D0
void* sub_0000000140685410(void*, void*, void*, void*);   // 0x0000000140685410
void* sub_0000000140685CA0(void*, void*, void*, void*);   // 0x0000000140685CA0
// iblis: differs its verified name or types are not declared in this unit
void* sub_0000000140689170(void*, void*);   // 0x0000000140689170
void* sub_000000014068B210(void*);   // 0x000000014068B210

// 0x000000014066E270
void sub_000000014066E270(Object_14066E270* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668D60(&nLocal2, sub_00000001406828D0(pArg1, &nLocal1));
    for (; sub_000000014066A570(&pArg2, &pArg3); sub_000000014067B3A0(&pArg2))
    {
        void* pLocal3 = sub_0000000140689170(&nLocal2, (void*)1);
        void* pLocal4 = sub_0000000140335550((void*)40, pLocal3);
        void* pLocal5 = sub_000000014067B0F0(&pArg2);
        sub_0000000140668D80(pLocal4, pLocal5);
        void* pLocal6;
        sub_00000001406756E0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014068B210(pLocal3);
        void* pLocal8 = pLocal6;
        Object_14066E270_1 tLocal9;
        sub_0000000140685CA0(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000140685410(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}
