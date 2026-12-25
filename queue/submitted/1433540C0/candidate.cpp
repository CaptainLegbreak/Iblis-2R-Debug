// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_1433A1BC0;
struct Object_1433A2A40;
struct Object_1433540C0;
struct Object_1433540C0_1;
struct Object_1433540C0_2;
struct Object_1433540C0_3;
struct Object_1433540C0_3;
struct Object_1433540C0_3;
struct Object_1433540C0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    int n80;                            // 0x80
    char _unk0x84[0x3C];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x20];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x17];
    int n100;                           // 0x100
};
struct Object_1433540C0_1
{
    char _unk0x00[0x44];
    unsigned int n44;                   // 0x44
};
struct Object_1433540C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
    unsigned int n44;                   // 0x44
    int n48;                            // 0x48
};
struct Object_1433540C0_3
{
    void* _unk0x00[2];
};
struct Interface_1433540C0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

unsigned char sub_0000000143353F60(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
void* sub_0000000143377570(void*);   // 0x0000000143377570
void sub_0000000143377580(void*, void*);   // 0x0000000143377580
void* sub_000000014337BED0(void*, void*);   // 0x000000014337BED0
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(Object_1433A1BC0*);   // 0x00000001433A1BC0
void sub_00000001433A2A40(Object_1433A2A40*, void**);   // 0x00000001433A2A40

// 0x00000001433540C0
void* sub_00000001433540C0(Object_1433540C0* pArg1, int nArg2)
{
    int nLocal1 = (unsigned int)(nArg2 + pArg1->n80 - 1) / (unsigned int)pArg1->n80;
    unsigned int nLocal2 = nLocal1 * pArg1->n80;
    void* pLocal3;
    sub_000000014337BED0(&pLocal3, sub_0000000143377570(&pArg1->nE8));
    void* pLocal4 = 0;
    Object_1433540C0_2* pLocal5 = 0;
    while (!sub_0000000143396A60(&pLocal3))
    {
        Object_1433540C0_1* pLocal6 = (Object_1433540C0_1*)sub_00000001433A1BC0((Object_1433A1BC0*)(&pLocal3));
        if (!pLocal6->n44)
        {
            sub_0000000143377580(&pLocal6, &pLocal4);
        }
        else
        {
            if (pLocal6->n44 >= nLocal2 && (!pLocal5 || pLocal5->n44 > pLocal6->n44))
            {
                sub_0000000143377580(&pLocal6, &pLocal5);
            }
        }
        if (pLocal6)
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)pLocal6);
        }
    }
    if (!pLocal5)
    {
        pLocal5 = (Object_1433540C0_2*)pLocal4;
        if (!pLocal5)
        {
            pLocal5 = (Object_1433540C0_2*)((Interface_1433540C0*)pArg1->p30)->vf1(80, 16);
            pLocal5->p08 = pArg1;
            Object_1433540C0_3 tLocal7 = {};
            *(Object_1433540C0_3*)(&pLocal5->p10) = tLocal7;
            Object_1433540C0_3 tLocal8 = {};
            *(Object_1433540C0_3*)(&pLocal5->n20) = tLocal8;
            pLocal5->p30 = 0;
            pLocal5->n44 = 0;
        }
        if (!sub_0000000143353F60((Object_143353F60*)pArg1, nLocal2, (Object_143353F60_1*)(&pLocal5->p10), (Object_143353F60_2*)(&pLocal5->n20), (void*)"DescriptorMemoryStreamPage"))
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)pLocal5);
            return 0;
        }
        pLocal5->n40 = (unsigned int)(int)(long long)((char*)pLocal5->p10 - (char*)pArg1->pC0) / (unsigned int)pArg1->n100;
        pLocal5->n44 = nLocal2;
    }
    else
    {
        if (pLocal4)
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)pLocal4);
        }
    }
    pLocal5->n48 = 0;
    return pLocal5;
}
