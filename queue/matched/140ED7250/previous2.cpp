// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140ED7250;
struct Object_140ED7250_1;
struct Object_140ED7250_2;
struct Object_140ED7250_3;
struct Object_140ED7250_4;
struct Object_140ED7250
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
struct Object_140ED7250_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct Object_140ED7250_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140ED7250_3
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_140ED7250_4
{
    long long _unk0x00[4];
};

extern char g_0000000145D79130[];   // 0x0000000145D79130
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the object is seen here through a placeholder type of this unit
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same

extern Object_140ED7250_4 g_0000000145D78FF0[];   // 0x0000000145D78FF0

// 0x0000000140ED7250
void sub_0000000140ED7250(Object_140ED7250_3* pArg1, void* pArg2, Object_140ED7250* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    Object_140ED7250_1* pLocal3 = (Object_140ED7250_1*)pArg3->p28;
    Object_140ED7250_2* pLocal4 = (Object_140ED7250_2*)pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if ((short)pLocal3->a1C4[0] >= 0 && !pLocal4->n44)
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], 0, 0, 0, 0);
        pLocal4->n4C = 0;
        pLocal4->n44 = pArg1->n170;
        return;
    }
    if (pArg1->n170 < pLocal4->n44)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (nLocal1 > (short)pLocal3->aA2[nLocal5])
    {
        if (pLocal4->n48 > 0)
        {
            --pLocal4->n48;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
        return;
    }
    int nLocal6 = UnitGetGameX((UNIT*)pLocal2);
    int nLocal7 = UnitGetGameY((UNIT*)pLocal2);
    int nLocal8 = UnitGetGameX((UNIT*)pArg2);
    int nLocal9 = UnitGetGameY((UNIT*)pArg2);
    int nLocal10 = sub_00000001409FBDE0(pArg2, nLocal6, nLocal7);
    int nLocal11 = pLocal4->n4C % 8;
    nLocal10 = sub_0000000140ADBB00(*(unsigned char*)((char*)&nLocal10 + 0)) % 8;
    nLocal11 = ((int*)(g_0000000145D78FF0 + nLocal10))[nLocal11];
    pLocal4->n4C = nLocal11;
    nLocal6 = nLocal8 + ((int*)((void**)g_0000000145D79130 + nLocal11))[0] * (short)pLocal3->aA8[nLocal5];
    nLocal7 = nLocal9 + ((int*)((void**)g_0000000145D79130 + nLocal11))[1] * (short)pLocal3->aA8[nLocal5];
    sub_00000001409F7A00((UNIT*)pArg2, pLocal2);
    if ((short)pLocal3->a1C4[0] >= 0 && sub_0000000140EB2420(pArg1, pArg2, (short)pLocal3->a1C4[0], pLocal2, nLocal6, nLocal7))
    {
        int nLocal12 = UnitGetGameY((UNIT*)pLocal2);
        int nLocal13 = UnitGetGameX((UNIT*)pLocal2);
        int nLocal14 = (short)pLocal3->a1C4[0];
        if (sub_0000000140EB2420(pArg1, pArg2, nLocal14, pLocal2, nLocal13, nLocal12))
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal3->a1D4[0], (short)pLocal3->a1C4[0], 0, nLocal6, nLocal7, 0);
            PATH_SetTargetPos(sub_00000001409F41F0((UNIT*)pArg2), nLocal6, nLocal7);
            ++pLocal4->n48;
            if (pLocal4->n48 > (short)pLocal3->a96[nLocal5])
            {
                pLocal4->n44 = (short)pLocal3->a9C[nLocal5] + pArg1->n170;
                pLocal4->n48 = 0;
            }
            else
            {
                pLocal4->n44 = (short)pLocal3->a90[nLocal5] + pArg1->n170;
            }
            return;
        }
    }
    if (pLocal4->n48 > 0)
    {
        --pLocal4->n48;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
}
