// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140EDF890;
struct Object_140EDF890_1;
struct UNIT;
struct Object_140EDA8D0;
struct Object_140EDA8D0_1;
struct Object_140EDA8D0_2;
struct Object_140EDA8D0_3;
struct Object_140EDA8D0_4;
struct Object_140EDA8D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EDA8D0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EDA8D0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[145];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140EDA8D0_3
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140EDA8D0_4
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};

int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140EDF890(Object_140EDF890*, UNIT*, UNIT*, Object_140EDF890_1*);   // 0x0000000140EDF890

// 0x0000000140EDA8D0
void sub_0000000140EDA8D0(Object_140EDA8D0_3* pArg1, void* pArg2, Object_140EDA8D0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140EDA8D0_2* pLocal3 = (Object_140EDA8D0_2*)pArg3->p28;
    Object_140EDA8D0_1* pLocal4 = (Object_140EDA8D0_1*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (pLocal4->n48 >= (short)pLocal3->a90[nLocal5])
    {
        return;
    }
    if (nLocal1 > (short)pLocal3->aA2[nLocal5])
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
        return;
    }
    if (pArg1->n170 < pLocal4->n44)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
        return;
    }
    Object_140EDA8D0_4 tLocal6;
    tLocal6.n34 = 0;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal6, (void*)sub_0000000140EDF890, 1);
    int nLocal7 = tLocal6.n34;
    if ((short)pLocal3->a1C4[0] >= 0 && nLocal7 < (short)pLocal3->a96[nLocal5])
    {
        pLocal4->n44 = (short)pLocal3->a9C[nLocal5] + pArg1->n170;
        ++pLocal4->n48;
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], pLocal2, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal3->a96[nLocal5]);
}
