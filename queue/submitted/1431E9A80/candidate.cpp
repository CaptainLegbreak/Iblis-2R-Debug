// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E9A80;
struct Object_1431E9A80_1;
struct Object_1431E9A80_2;
struct Object_1431E9A80_3;
struct Object_1431E9A80_3
{
    void* _unk0x00[3];
};
struct Object_1431E9A80_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x30B];
    int n314;                               // 0x314
    int n318;                               // 0x318
    unsigned char n31C;                     // 0x31C
};
struct Object_1431E9A80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1431E9A80
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* _unk0x20[1];
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001405393D0(void*, void*, void*);   // 0x00000001405393D0
void* sub_00000001431EB3E0(void*, int, int, int, int, void*);   // 0x00000001431EB3E0
int sub_0000000143BB3670(void*, int, int, int, void*, int);   // 0x0000000143BB3670
int sub_0000000143BBB290(void*, int, int, int, void*, int, int, int, int);   // 0x0000000143BBB290

// 0x00000001431E9A80
void sub_00000001431E9A80(Object_1431E9A80_2* pArg1, Object_1431E9A80_1* pArg2, void* pArg3)
{
    Object_1431E9A80 tLocal1;
    tLocal1.p18 = (void*)3;
    int nLocal2 = pArg2->n00;
    int nLocal3 = pArg2->n04;
    int nLocal4 = pArg1->n314;
    int nLocal5 = pArg1->n318;
    sub_00000001431EB3E0(&tLocal1, nLocal2, nLocal3, pArg2->n10, 3, pArg2->p08);
    if (nLocal4 != 0 && nLocal5 != 0 && (nLocal4 != nLocal2 || nLocal5 != nLocal3))
    {
        Object_1431E9A80_3 tLocal6;
        unsigned char nLocal7;
        sub_00000001405393D0(&tLocal6, (void*)((unsigned long long)(unsigned int)(nLocal4 * nLocal5) * 3), sub_0000000140383E30(&nLocal7));
        void* pLocal8 = sub_0000000140486430(&tLocal6);
        void* pLocal9 = sub_0000000140486430(&tLocal1);
        sub_0000000143BBB290(pLocal9, nLocal2, nLocal3, 0, pLocal8, nLocal4, nLocal5, 0, 3);
        int nLocal10 = pArg1->n31C;
        void* pLocal11 = sub_0000000140486430(&tLocal6);
        sub_0000000143BB3670(&pArg1->n08, nLocal4, nLocal5, 3, pLocal11, nLocal10);
        sub_00000001403871B0(&tLocal6);
    }
    else
    {
        int nLocal12 = pArg1->n31C;
        void* pLocal13 = sub_0000000140486430(&tLocal1);
        sub_0000000143BB3670(&pArg1->n08, nLocal2, nLocal3, 3, pLocal13, nLocal12);
    }
    sub_00000001403871B0(&tLocal1);
}
