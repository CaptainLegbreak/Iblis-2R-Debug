// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140600F40;
struct D2StatListStrc;
struct Object_140915840;
struct UNIT;
struct Object_1408EC6D0;
struct Object_1408EC6D0_1;
struct Object_1408EC6D0_2;
struct Object_1408EC6D0_3;
struct Object_1408EC6D0_4;
struct Object_1408EC6D0_5;
struct Object_1408EC6D0_6;
struct Object_1408EC6D0_7;
struct Object_1408EC6D0
{
    int n00;                            // 0x00
};
struct Object_1408EC6D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408EC6D0_1
{
    Object_1408EC6D0_2 a00[8];
};
struct Object_1408EC6D0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1408EC6D0_4
{
    int _unk0x00[1];
};
struct Object_1408EC6D0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};
struct Object_1408EC6D0_5
{
    char _unk0x00[0x18];
    Object_1408EC6D0_6 a18[1];
};
struct Object_1408EC6D0_7
{
    void* _unk0x00[2];
};

void* sub_0000000140600F40(Object_140600F40*, void*);   // 0x0000000140600F40
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_00000001408E3B40(unsigned char, void*, int, void*, void*, int, void*, void*, void*, unsigned char);   // 0x00000001408E3B40
// iblis: differs the caller passes 4 bytes
void* sub_00000001408ED270(unsigned char, int);   // 0x00000001408ED270
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915840(unsigned char, void*, Object_140915840*);   // 0x0000000140915840
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140B1C070(int, void*, UNIT*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070

// 0x00000001408EC6D0
void sub_00000001408EC6D0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6, int nArg7, int nArg8, Object_1408EC6D0* pArg9, void* pArg10, unsigned char nArg11)
{
    Object_1408EC6D0_5* pLocal1 = (Object_1408EC6D0_5*)sub_00000001408ED270(nArg1, pArg9->n00);
    if (!pLocal1)
    {
        return;
    }
    sub_000000014064A1A0(pArg3, (UNIT*)pArg2, 0, 0);
    int nLocal2 = 0;
    switch (sub_0000000140A3F7E0((UNIT*)pArg3))
    {
    case 7:
    {
        nLocal2 = 3;
        break;
    }
    case 5:
    {
        nLocal2 = 4;
    }
    }
    int nLocal3 = 0;
    Object_1408EC6D0_1 tLocal4;
    for (; nLocal3 < 8; ++nLocal3)
    {
        *(Object_1408EC6D0_4*)&tLocal4.a00[nLocal3].n00 = *(Object_1408EC6D0_4*)&((Object_1408EC6D0_3*)pLocal1)[nLocal3].n08;
        tLocal4.a00[nLocal3].n08 = ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n14;
        tLocal4.a00[nLocal3].n0C = pLocal1->a18[nLocal3].n00;
        int nLocal5 = ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n0C;
        for (; nLocal5 <= ((Object_1408EC6D0_3*)pLocal1)[nLocal3].n10; ++nLocal5)
        {
            tLocal4.a00[nLocal3].n04 = nLocal5;
            sub_0000000140B1C070(nLocal2, 0, (UNIT*)pArg3, pArg4, 0, 0, &tLocal4.a00[nLocal3], 0, 64, 0);
        }
    }
    void* pLocal6 = pArg2;
    int nLocal8;
    void* pLocal7 = sub_0000000140913120((UNIT*)pArg3, &nLocal8);
    if (pLocal7 && pLocal7 != pLocal6)
    {
        pLocal6 = pLocal7;
    }
    sub_0000000140912FC0((UNIT*)pLocal6, (UNIT*)pArg3, nLocal8);
    void* pLocal9 = sub_0000000140912DF0((UNIT*)pArg3, nArg6, nArg8);
    if (!pLocal9)
    {
        return;
    }
    int nLocal10 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\mods.cpp", 0x946);
    int nLocal11 = UnitGetType((UNIT*)pArg3);
    void* pLocal12 = sub_0000000140914660(0, 0, nLocal11, nLocal10);
    sub_0000000140915840(nArg1, pLocal12, (Object_140915840*)pLocal9);
    if (nArg7)
    {
        pLocal9 = sub_0000000140912DF0((UNIT*)pArg3, nArg7, nArg8);
        if (pLocal9)
        {
            sub_0000000140915840(nArg1, pLocal12, (Object_140915840*)pLocal9);
        }
    }
    int nLocal13 = 0;
    Object_1408EC6D0_7 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = (void*)8;
    sub_00000001408E3B40(nArg1, pArg10, 0x400, pArg2, pLocal12, nArg11, &nLocal13, &tLocal4, sub_0000000140600F40((Object_140600F40*)pLocal14, &pLocal16), 1);
    sub_0000000140916380(pLocal6, pArg3);
    sub_00000001409147C0(nArg1, (D2StatListStrc*)pLocal12);
}
