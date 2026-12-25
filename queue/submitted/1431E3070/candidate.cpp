// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E3070;
struct Object_1431E3070_1;
struct Object_1431E4070;
struct sub_000000014033A950_Object;
struct sub_0000000142E707A0_Record;
struct Object_1431E3070_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_1431E3070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EFFF80(void*, void*, int, int);   // 0x0000000142EFFF80
void* sub_0000000142FE58B0();   // 0x0000000142FE58B0
void* sub_00000001431E3CC0(void*);   // 0x00000001431E3CC0
void* sub_00000001431E4070(Object_1431E4070*, void*, void*);   // 0x00000001431E4070
void* sub_00000001431E5270(void*);   // 0x00000001431E5270
void* sub_00000001431E5450(void*);   // 0x00000001431E5450

// 0x00000001431E3070
void* sub_00000001431E3070(Object_1431E3070* pArg1, int nArg2)
{
    Object_1431E4070* pLocal1 = (Object_1431E4070*)(nArg2 == 1 ? &pArg1->n20 : &pArg1->n08);
    Object_1431E4070* pLocal2 = pLocal1;
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pArg1->n00);
    for (Object_1431E3070_1* pLocal4 = (Object_1431E3070_1*)sub_00000001431E5270(pLocal2); (void*)pLocal4 != (void*)sub_00000001431E5450(pLocal2); ++pLocal4)
    {
        if (!pLocal4->n00)
        {
            pLocal4->n00 = 1;
            void* pLocal5 = pLocal4->p08;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
            return pLocal5;
        }
    }
    void* pLocal6 = sub_00000001431E3CC0(sub_0000000142FE58B0());
    int nLocal7;
    if (nArg2 == 1)
        nLocal7 = 8;
    else
        nLocal7 = 10;
    int nLocal8;
    if (nArg2 == 1)
        nLocal8 = 0x180000;
    else
        nLocal8 = 0x800000;
    void* pLocal9 = sub_0000000142B782F0()->p10;
    sub_0000000142EFFF80(pLocal6, pLocal9, nLocal8, nLocal7);
    unsigned char nLocal10 = 1;
    sub_00000001431E4070(pLocal2, &nLocal10, &pLocal6);
    void* pLocal11 = pLocal6;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    return pLocal11;
}
