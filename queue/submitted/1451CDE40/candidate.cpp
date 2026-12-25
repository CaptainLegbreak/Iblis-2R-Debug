// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451CFD60;
struct Object_1451CFD60_2;
struct Object_1451CDE40;
struct Object_1451CDE40_1;
struct Object_1451CDE40_2;
struct Object_1451CDE40_3;
struct Object_1451CDE40_4;
struct Object_1451CDE40_5;
struct Object_1451CDE40_6;
struct Object_1451CDE40_7;
struct Object_1451CDE40_8;
struct Object_1451CDE40
{
    Object_1451CDE40_5* p00;            // 0x00
    char _unk0x08[0x178];
    unsigned char n180;                 // 0x180
    char _unk0x181[0xF];
    void* p190;                         // 0x190
    char _unk0x198[0x8];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x27];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x7F];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x2F];
    int n298;                           // 0x298
    char _unk0x29C[0x4];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x3F];
    int n2E0;                           // 0x2E0
};
struct Object_1451CDE40_1
{
    long long _unk0x00[2];
};
struct Object_1451CDE40_2
{
    char _unk0x00[8];
};
struct Object_1451CDE40_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
};
struct Object_1451CDE40_4
{
    char _unk0x00[8];
};
struct Object_1451CDE40_5
{
    char _unk0x00[0xB0];
    void* pB0;                          // 0xB0
};
struct Object_1451CDE40_6
{
    long long _unk0x00[2];
};
struct Object_1451CDE40_7
{
    long long _unk0x00[5];
};
struct Object_1451CDE40_8
{
    long long _unk0x00[5];
};
struct Interface_1451CDE40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
void sub_0000000144B31DC0(void*);   // 0x0000000144B31DC0
void DestroyRepeated(void*);   // 0x0000000144F0ABC0
void FreeBuffer_144F0ABF0(void*);   // 0x0000000144F0ABF0
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void sub_00000001451CFBF0(void*, void*);   // 0x00000001451CFBF0
void sub_00000001451CFD00(void*, void*);   // 0x00000001451CFD00
void* sub_00000001451CFD60(Object_1451CFD60_2*, Object_1451CFD60*, void*);   // 0x00000001451CFD60
void sub_00000001451D0060(void*, void*);   // 0x00000001451D0060
void sub_00000001451D0140(void*, void*);   // 0x00000001451D0140
void* sub_00000001451D1E60(void*, void*, void*, void*, void*);   // 0x00000001451D1E60
void* sub_00000001451D2170(void*, void*);   // 0x00000001451D2170
void* sub_00000001451D21D0(void*, void*);   // 0x00000001451D21D0
void sub_00000001451D2410(void*, void*);   // 0x00000001451D2410
void sub_00000001451D2440(void*, void*);   // 0x00000001451D2440
void sub_00000001451D2F90(void*);   // 0x00000001451D2F90
void sub_00000001451D2FD0(void*);   // 0x00000001451D2FD0
void sub_00000001451D32B0(void*, void*);   // 0x00000001451D32B0
void* sub_00000001451D3370(void*);   // 0x00000001451D3370

// 0x00000001451CDE40
void sub_00000001451CDE40(Object_1451CDE40* pArg1)
{
    --pArg1->n2E0;
    if (!pArg1->n2E0)
    {
        if (sub_000000014481AE30(&pArg1->n2A0))
        {
            void* pLocal1 = &pArg1->n2A0;
            sub_0000000140C8D7C0(pLocal1, 3);
        }
        ((Interface_1451CDE40*)pArg1)->vf15();
        return;
    }
    sub_00000001450DFCE0(&pArg1->n268);
    sub_0000000144B31DC0(&pArg1->n180);
    pArg1->n1E0 = 0;
    Object_1451CDE40_1 tLocal2;
    sub_00000001451D32B0(&pArg1->n1E8, sub_00000001451D1E60(&tLocal2, pArg1->p190, pArg1->p1A0, pArg1->p1A8, &pArg1->n1B8));
    sub_00000001451D2FD0(&tLocal2);
    void* pLocal3;
    sub_00000001451D2440(&pLocal3, pArg1);
    void* pLocal4;
    sub_00000001451D2410(&pLocal4, pArg1);
    Object_1451CDE40_2 tLocal6;
    void* pLocal5 = sub_00000001451D2170(&tLocal6, pArg1);
    sub_00000001451D0060(&((Object_1451CDE40_3*)sub_00000001451D3370(&pArg1->n1E8))->n48, pLocal5);
    Object_1451CDE40_4 tLocal8;
    void* pLocal7 = sub_00000001451D21D0(&tLocal8, pArg1);
    sub_00000001451D0140(&((Object_1451CDE40_3*)sub_00000001451D3370(&pArg1->n1E8))->n20, pLocal7);
    pArg1->n298 = sub_0000000145039C00();
    void* pLocal9 = pArg1->p00->pB0;
    Object_1451CDE40_6 tLocal10;
    sub_00000001451CFD60((Object_1451CFD60_2*)(&tLocal10), (Object_1451CFD60*)(&pArg1->n1E8), 0);
    Object_1451CDE40_7 tLocal11;
    sub_00000001451CFBF0(&tLocal11, pLocal4);
    Object_1451CDE40_8 tLocal12;
    sub_00000001451CFD00(&tLocal12, pLocal3);
    ((void (*)(void*, void*, void*, void*))pLocal9)(pArg1, &tLocal12, &tLocal11, &tLocal10);
    DestroyRepeated(&tLocal12);
    FreeBuffer_144F0ABF0(&tLocal11);
    sub_00000001451D2F90(&tLocal10);
}
