// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384BDC0;
struct Object_14384BDC0_1;
struct Object_14384BDC0_2;
struct Object_14384BDC0_3;
struct Object_14384BDC0_4;
struct Object_14384BDC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_14384BDC0_1
{
    void* p00;                          // 0x00
};
struct Object_14384BDC0_2
{
    void* p00;                          // 0x00
};
struct Object_14384BDC0_3
{
    void* p00;                          // 0x00
};
struct Object_14384BDC0_4
{
    void* _unk0x00[5];
};

void* sub_00000001408888D0(void*);   // 0x00000001408888D0
void* sub_000000014088A2E0(void*, void*);   // 0x000000014088A2E0

// 0x000000014384BDC0
void sub_000000014384BDC0(void* pArg1, unsigned long long nArg2)
{
    Object_14384BDC0* pLocal1 = (Object_14384BDC0*)pArg1;
    Object_14384BDC0_1* pLocal2 = (Object_14384BDC0_1*)(&pLocal1->n08);
    Object_14384BDC0_2* pLocal3 = (Object_14384BDC0_2*)(&pLocal1->n10);
    Object_14384BDC0_3* pLocal4 = (Object_14384BDC0_3*)(&pLocal1->n18);
    void* pLocal5 = sub_000000014088A2E0(sub_00000001408888D0(pArg1), (void*)nArg2);
    pLocal2->p00 = pLocal5;
    pLocal3->p00 = pLocal5;
    pLocal4->p00 = &((Object_14384BDC0_4*)pLocal5)[nArg2];
}
