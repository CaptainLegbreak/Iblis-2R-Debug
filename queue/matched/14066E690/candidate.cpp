// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14066E690;
struct Object_14066E690_1;
struct Object_14066E690_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E690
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
void* sub_00000001406879B0(void*, void*, void*, void*);   // 0x00000001406879B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140689170(void*, void*);   // 0x0000000140689170
void* sub_000000014068B280(void*);   // 0x000000014068B280

// 0x000000014066E690
void sub_000000014066E690(Object_14066E690* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668D60(&nLocal2, sub_00000001406828D0(pArg1, &nLocal1));
    for (; sub_000000014066A570(&pArg2, &pArg3); sub_000000014067B3A0(&pArg2))
    {
        void* pLocal3;
        sub_00000001406756E0(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014068B280(sub_000000014067B0F0(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E690_1 tLocal6;
        sub_00000001406879B0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140689170(&nLocal2, (void*)1);
            void* pLocal8 = sub_0000000140335550((void*)40, pLocal7);
            void* pLocal9 = sub_000000014067B0F0(&pArg2);
            sub_0000000140668D80(pLocal8, pLocal9);
            sub_0000000140685410(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}
