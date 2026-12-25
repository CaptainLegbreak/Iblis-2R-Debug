// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437D15A0;
struct Object_1437D15A0_1;
struct Object_1437D15A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1437D15A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140343EB0(void*, void*);   // 0x0000000140343EB0
void* sub_0000000143663850(void*, void*);   // 0x0000000143663850
void* sub_00000001437CB250(void**, int*);   // 0x00000001437CB250
int sub_00000001437D1A50(void*);   // 0x00000001437D1A50

// 0x00000001437D15A0
void* sub_00000001437D15A0(Object_1437D15A0* pArg1, Object_1437D15A0_1* pArg2)
{
    if (pArg1->p00)
    {
        int nLocal1 = sub_00000001437D1A50(pArg1);
    }
    pArg1->p00 = sub_0000000140343EB0(&pArg2->n00, 0);
    int nLocal2 = 0;
    pArg1->p08 = sub_00000001437CB250((void**)(&pArg2->n08), &nLocal2);
    int nLocal3 = 0;
    pArg1->p10 = sub_00000001437CB250((void**)(&pArg2->n10), &nLocal3);
    pArg1->p18 = sub_0000000140343EB0(&pArg2->n18, 0);
    void* pLocal4 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->p20 = sub_0000000143663850(&pArg2->n20, &pLocal4);
    return pArg1;
}
