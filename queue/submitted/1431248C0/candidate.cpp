// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431248C0;
struct Object_1431248C0_1;
struct Object_1431248C0_2;
struct Object_1431248C0_3;
struct Object_1431248C0_4;
struct Object_1431248C0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    Object_1431248C0_1* p08;            // 0x08
    Object_1431248C0_4* p10;            // 0x10
};
struct Object_1431248C0_1
{
    char _unk0x00[0x70];
    unsigned int n70;                   // 0x70
};
struct Object_1431248C0_2
{
    void* p00;                          // 0x00
};
struct Object_1431248C0_3
{
    void* p00;                          // 0x00
};
struct Object_1431248C0_4
{
    char _unk0x00[0x640];
    Object_1431248C0_3* p640;           // 0x640
};

void sub_0000000142EF5C00(void*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00

// 0x00000001431248C0
void sub_00000001431248C0(Object_1431248C0* pArg1, Object_1431248C0_2* pArg2)
{
    if (pArg1->n00 < pArg1->p08->n70)
    {
        void* pLocal1 = pArg2->p00;
        sub_0000000142EF5C00(pLocal1, pArg1->p10->p640->p00, 9, 1, pArg1->n00);
    }
}
