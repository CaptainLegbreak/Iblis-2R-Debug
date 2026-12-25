// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F00970;
struct Object_1431E2C60;
struct Object_1431E2C60_1;
struct Object_1431E2C60_2;
struct Object_1431E2C60_3;
struct Object_1431E2C60_4;
struct sub_000000014033A950_Object;
struct Object_1431E2C60_4
{
    char _unk0x00[0x8];
    Object_142F00970* p08;                  // 0x08
};
struct Object_1431E2C60_3
{
    char _unk0x00[0x8];
    Object_142F00970* p08;                  // 0x08
};
struct Object_1431E2C60_2
{
    char _unk0x00[0x18];
};
struct Object_1431E2C60_1
{
    char _unk0x00[0x18];
};
struct Object_1431E2C60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                      // 0x80
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142EFFFD0(Object_142F00970*);   // 0x0000000142EFFFD0
void* sub_0000000142FE58B0();   // 0x0000000142FE58B0
void sub_00000001431E3A50(void*, void*);   // 0x00000001431E3A50
void sub_00000001431E3AC0(void*, void*);   // 0x00000001431E3AC0
void sub_00000001431E3B30(void*, void*);   // 0x00000001431E3B30
void* sub_00000001431E5210(void*);   // 0x00000001431E5210
void* sub_00000001431E5220(void*);   // 0x00000001431E5220
void* sub_00000001431E5230(void*);   // 0x00000001431E5230
void* sub_00000001431E5250(void*);   // 0x00000001431E5250
void* sub_00000001431E5270(void*);   // 0x00000001431E5270
void sub_00000001431E5290(void*);   // 0x00000001431E5290
void sub_00000001431E52F0(void*);   // 0x00000001431E52F0
void sub_00000001431E5350(void*);   // 0x00000001431E5350
void* sub_00000001431E53B0(void*);   // 0x00000001431E53B0
void* sub_00000001431E53D0(void*);   // 0x00000001431E53D0
void* sub_00000001431E53F0(void*);   // 0x00000001431E53F0
void* sub_00000001431E5420(void*);   // 0x00000001431E5420
void* sub_00000001431E5450(void*);   // 0x00000001431E5450
void sub_00000001431E5710(void*);   // 0x00000001431E5710

// 0x00000001431E2C60
void sub_00000001431E2C60(Object_1431E2C60* pArg1)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n38;
    Object_1431E2C60_1* pLocal3 = (Object_1431E2C60_1*)sub_00000001431E5210(pLocal2);
    for (Object_1431E2C60_1* pLocal4 = (Object_1431E2C60_1*)sub_00000001431E53B0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1431E2C60_1* pLocal5 = pLocal3;
        Object_1431E2C60_1* pLocal6 = pLocal5;
        void** pLocal7 = (void**)sub_00000001431E5230(pLocal6);
        for (void** pLocal8 = (void**)sub_00000001431E53F0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            void** pLocal9 = pLocal7;
            void* pLocal10 = sub_0000000142FE58B0();
            void* pLocal11 = *pLocal9;
            sub_00000001431E3A50(pLocal10, pLocal11);
            *pLocal9 = nullptr;
        }
        sub_00000001431E5290(pLocal5);
    }
    void* pLocal12 = &pArg1->n80;
    Object_1431E2C60_2* pLocal13 = (Object_1431E2C60_2*)sub_00000001431E5220(pLocal12);
    for (Object_1431E2C60_2* pLocal14 = (Object_1431E2C60_2*)sub_00000001431E53D0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_1431E2C60_2* pLocal15 = pLocal13;
        Object_1431E2C60_2* pLocal16 = pLocal15;
        void** pLocal17 = (void**)sub_00000001431E5250(pLocal16);
        for (void** pLocal18 = (void**)sub_00000001431E5420(pLocal16); pLocal17 != pLocal18; ++pLocal17)
        {
            void** pLocal19 = pLocal17;
            void* pLocal20 = sub_0000000142FE58B0();
            void* pLocal21 = *pLocal19;
            sub_00000001431E3AC0(pLocal20, pLocal21);
            *pLocal19 = nullptr;
        }
        sub_00000001431E52F0(pLocal15);
    }
    void* pLocal22 = &pArg1->n20;
    Object_1431E2C60_3* pLocal23 = (Object_1431E2C60_3*)sub_00000001431E5270(pLocal22);
    for (Object_1431E2C60_3* pLocal24 = (Object_1431E2C60_3*)sub_00000001431E5450(pLocal22); pLocal23 != pLocal24; ++pLocal23)
    {
        Object_1431E2C60_3* pLocal25 = pLocal23;
        sub_0000000142EFFFD0(pLocal25->p08);
        void* pLocal26 = sub_0000000142FE58B0();
        Object_142F00970* pLocal27 = pLocal25->p08;
        sub_00000001431E3B30(pLocal26, pLocal27);
    }
    sub_00000001431E5350(&pArg1->n20);
    sub_00000001431E5710(&pArg1->n20);
    void* pLocal28 = &pArg1->n08;
    Object_1431E2C60_4* pLocal29 = (Object_1431E2C60_4*)sub_00000001431E5270(pLocal28);
    for (Object_1431E2C60_4* pLocal30 = (Object_1431E2C60_4*)sub_00000001431E5450(pLocal28); pLocal29 != pLocal30; ++pLocal29)
    {
        Object_1431E2C60_4* pLocal31 = pLocal29;
        sub_0000000142EFFFD0(pLocal31->p08);
        void* pLocal32 = sub_0000000142FE58B0();
        Object_142F00970* pLocal33 = pLocal31->p08;
        sub_00000001431E3B30(pLocal32, pLocal33);
    }
    sub_00000001431E5350(&pArg1->n08);
    sub_00000001431E5710(&pArg1->n08);
    sub_000000014033A950(&tLocal1);
}
