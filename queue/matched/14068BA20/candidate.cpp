// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14068BA20;
struct Object_14068BA20_1;
struct Object_14068BA20
{
    unsigned char n00;                  // 0x00
};
struct Object_14068BA20_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014066F470(void*);   // 0x000000014066F470
void sub_000000014067EBB0(void*, void*, int);   // 0x000000014067EBB0
void* sub_00000001406826C0(void*);   // 0x00000001406826C0
void* sub_00000001406826E0(void*);   // 0x00000001406826E0

// 0x000000014068BA20
void sub_000000014068BA20(Object_14068BA20* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014066F470(&pArg1->n00);
    Object_14068BA20_1* pLocal2 = (Object_14068BA20_1*)sub_00000001406826C0(pLocal1);
    void* pLocal3 = sub_00000001406826E0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14068BA20_1*)(&pLocal2->n10))
    {
        void* pLocal4 = pLocal2;
        sub_000000014067EBB0(pLocal4, pArg2, nArg3);
    }
}
