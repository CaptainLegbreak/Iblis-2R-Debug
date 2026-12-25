// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct D2InventoryStrc;
struct D2Record140311AA0Strc;
struct Object_140BC9360_1;
struct Object_140BD1C90;
struct Object_140BD1C90_1;
struct UNIT;
struct Object_140BD1D10;
struct Object_140BD1D10_1;
struct Object_140BD1D10
{
    void* _unk0x00[4];
};
struct Object_140BD1D10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void* sub_0000000140BC9360(Object_140BC9360_1*, void*);   // 0x0000000140BC9360
int sub_0000000140BD1C90(Object_140BD1C90*, Object_140BD1C90_1*);   // 0x0000000140BD1C90
int sub_0000000140BD1CE0(D2Record140311AA0Strc const*, D2Record140311AA0Strc const*);   // 0x0000000140BD1CE0
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x0000000140BD1D10
void sub_0000000140BD1D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    Object_140BD1D10 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140486560(&tLocal1, (void*)16384);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg4);
    int nLocal3 = 0;
    int nLocal4 = 0;
    while (pLocal2)
    {
        void* pLocal5 = sub_0000000140A72430((UNIT*)pLocal2);
        int nLocal6 = sub_0000000140A725A0((UNIT*)pLocal2);
        int nLocal7 = sub_0000000140A41D30((UNIT*)pLocal5);
        int nLocal8 = UnitGetType((UNIT*)pLocal5);
        int nLocal9 = -1;
        if (!UnitGetType((UNIT*)pArg3) && nLocal6 == 1 && !sub_00000001409F3980((UNIT*)pLocal5, 0x8000) && nLocal8 == 4 && nLocal7 != 0x20786F62)
        {
            nLocal9 = sub_0000000140A45C20(pArg3, pLocal5, 3, sub_0000000140BC9360((Object_140BC9360_1*)pArg1, pArg3), 513, 0);
        }
        void* pLocal10;
        sub_0000000140BC1730(&pLocal10);
        void* pLocal11 = sub_000000014039A0F0(&tLocal1);
        void* pLocal12 = sub_0000000140486430(&tLocal1);
        int nLocal13 = sub_0000000140A4B2F0(pLocal5, pLocal12, pLocal11, 1, 1, 0, &pLocal10);
        nLocal4 += nLocal13;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n04 = nLocal3;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n08 = nLocal9;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n0C = nLocal13;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n00 = 1;
        ++nLocal3;
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
    }
    int nLocal14 = nLocal3;
    qsort(pArg2, (long long)nLocal14, 16, (QsortCompare*)sub_0000000140BD1C90);
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    int nLocal18 = 0;
    for (; nLocal18 < nLocal14; ++nLocal18)
    {
        if ((unsigned int)(nLocal15 + ((Object_140BD1D10_1*)pArg2)[nLocal18].n0C) > nArg5)
        {
            nLocal16 = nLocal18 + 1;
            nLocal17 = nLocal14 - nLocal18;
            break;
        }
        ((Object_140BD1D10_1*)pArg2)[nLocal18].n00 = 0;
        nLocal15 += ((Object_140BD1D10_1*)pArg2)[nLocal18].n0C;
    }
    qsort(pArg2, (long long)nLocal14, 16, (QsortCompare*)sub_0000000140BD1CE0);
    sub_00000001403871B0(&tLocal1);
}
