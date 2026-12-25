// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451AC280)(void*, void*, void*, void*, void*);
struct Object_1451AC280;
struct Object_1451AC280_1;
struct Object_1451AC280_2;
struct Object_1451AC280_3;
struct Object_1451AC280_4;
struct Object_1451AC280_5;
struct Object_1451AC280_5
{
    void* _unk0x00[2];
};
struct Object_1451AC280_4
{
    char _unk0x00[0x20];
    Fn_1451AC280 p20;                       // 0x20
};
struct Object_1451AC280_3
{
    void* _unk0x00[2];
};
struct Object_1451AC280_2
{
    char _unk0x00[0x20];
    Fn_1451AC280 p20;                       // 0x20
};
struct Object_1451AC280_1
{
    char _unk0x00[0x68];
    Object_1451AC280_4** p68;               // 0x68
    char _unk0x70[0x10];
    Object_1451AC280_2** p80;               // 0x80
};
struct Object_1451AC280
{
    void* _unk0x00[3];
};

void* sub_0000000145007520(void*, void*);   // 0x0000000145007520
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_0000000145043B80(void*, void*, void*);   // 0x0000000145043B80
void* sub_00000001451A9850(void*);   // 0x00000001451A9850
void sub_00000001451A9F90(void*);   // 0x00000001451A9F90
void* sub_00000001451AEAA0(void*);   // 0x00000001451AEAA0
void sub_00000001451B0200(void*, void*);   // 0x00000001451B0200
void* sub_00000001451B0340(void*);   // 0x00000001451B0340

// 0x00000001451AC280
void sub_00000001451AC280(Object_1451AC280_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_1451AC280 tLocal1;
    sub_00000001451A9850(&tLocal1);
    sub_00000001451B0200(&tLocal1, (void*)25);
    void* pLocal2 = sub_00000001451B0340(&tLocal1);
    void* pLocal3 = sub_00000001451AEAA0(&tLocal1);
    void* pLocal4 = sub_0000000145043B80(pArg3, pLocal3, pLocal2);
    sub_00000001451B0200(&tLocal1, pLocal4);
    if (nArg5 && pArg1->p80)
    {
        Object_1451AC280_2** pLocal5 = pArg1->p80;
        Fn_1451AC280 pLocal6 = (*pArg1->p80)->p20;
        Object_1451AC280_3 tLocal7;
        Object_1451AC280_3* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000145007520(pLocal8, pArg4);
        void* pLocal10 = sub_00000001451B0340(&tLocal1);
        void* pLocal11 = sub_00000001451AEAA0(&tLocal1);
        pLocal6(pLocal5, pArg2, pLocal11, pLocal10, pLocal9);
    }
    else
    {
        Object_1451AC280_4** pLocal12 = pArg1->p68;
        Fn_1451AC280 pLocal13 = (*pArg1->p68)->p20;
        Object_1451AC280_5 tLocal14;
        Object_1451AC280_5* pLocal15 = &tLocal14;
        void* pLocal16 = sub_0000000145007520(pLocal15, pArg4);
        void* pLocal17 = sub_00000001451B0340(&tLocal1);
        void* pLocal18 = sub_00000001451AEAA0(&tLocal1);
        pLocal13(pLocal12, pArg2, pLocal18, pLocal17, pLocal16);
    }
    sub_00000001451A9F90(&tLocal1);
    sub_00000001450110F0(pArg4);
}
