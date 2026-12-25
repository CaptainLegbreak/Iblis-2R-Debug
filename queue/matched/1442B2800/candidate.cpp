// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CD440_1;
struct Object_1442CD4C0_1;
struct Object_1442B2800;
struct Object_1442B2800_1;
struct Object_1442B2800_2;
struct Object_1442B2800
{
    Object_1442B2800_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x4C];
    int n78;                            // 0x78
};
struct Object_1442B2800_1
{
    char _unk0x00[0x47E8];
    void* p47E8;                        // 0x47E8
    char _unk0x47F0[0x28];
    int n4818;                          // 0x4818
    char _unk0x481C[0x4];
    Object_1442B2800_2* p4820;          // 0x4820
    void* p4828;                        // 0x4828
    char _unk0x4830[0x690];
    int n4EC0;                          // 0x4EC0
};
struct Object_1442B2800_2
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
};

int sub_00000001442C1410(void*);   // 0x00000001442C1410
int sub_00000001442C1440(void*);   // 0x00000001442C1440
int sub_00000001442CD440(Object_1442CD440_1*);   // 0x00000001442CD440
int sub_00000001442CD480(void*);   // 0x00000001442CD480
int sub_00000001442CD4C0(Object_1442CD4C0_1*);   // 0x00000001442CD4C0
int sub_00000001442CDE00(void*, void*, void*);   // 0x00000001442CDE00

// 0x00000001442B2800
int sub_00000001442B2800(void* pArg1, void* pArg2)
{
    Object_1442B2800* pLocal1 = (Object_1442B2800*)pArg1;
    void* pLocal2 = pLocal1->p08;
    pLocal1->n28 = sub_00000001442CDE00(pLocal1->p00, (void*)pLocal1->n18, &pLocal2);
    pLocal1->p10 = pLocal2;
    if (pLocal1->p00->n4818)
    {
        if (pLocal1->n28 || (char*)pLocal1->p08 + pLocal1->n18 + -1 > pLocal2)
        {
            void* pLocal3 = pLocal1->p00->p4828;
            void* pLocal4 = pLocal1->p00->p47E8;
            sub_00000001442CD440((Object_1442CD440_1*)pLocal3);
            pLocal1->n78 = 1;
            sub_00000001442C1410(pLocal4);
            pLocal1->p00->p4820->nB8 = 1;
            sub_00000001442C1440(pLocal4);
            pLocal1->p00->n4EC0 = 1;
            sub_00000001442CD4C0((Object_1442CD4C0_1*)pLocal3);
            sub_00000001442CD480(pLocal3);
            return 0;
        }
    }
    else
    {
        if (pLocal1->n28)
        {
            pLocal1->p00->p4820->nB8 = 1;
            pLocal1->p00->n4EC0 = 1;
        }
    }
    return !pLocal1->n28;
}
