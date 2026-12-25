// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B24210;
struct UNIT;
struct Object_140B26C80;
struct Object_140B26C80_1;
struct Object_140B26C80_2;
struct Object_140B26C80_3;
struct Object_140B26C80_4;
struct Object_140B26C80_5;
struct Object_140B26C80_6;
struct Object_140B26C80
{
    long long _unk0x00[12];
};
struct Object_140B26C80_1
{
    Object_140B26C80_3* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
};
struct Object_140B26C80_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140B26C80_4
{
    long long _unk0x00[3];
};
struct Object_140B26C80_3
{
    char _unk0x00[0x8];
    Object_140B26C80_4 a08[1];
};
struct Object_140B26C80_5
{
    Object_140B26C80_5() = default; Object_140B26C80_5(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B26C80_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

void sub_0000000140B1C070(int, void*, UNIT*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int sub_0000000140B24210(Object_140B24210*, void*);   // 0x0000000140B24210
int sub_0000000140B27760(void*);   // 0x0000000140B27760
void* sub_0000000140B27A30(void*);   // 0x0000000140B27A30
void sub_0000000140B27B70(void*);   // 0x0000000140B27B70
int sub_0000000140B297E0(void*, void*);   // 0x0000000140B297E0
void* sub_0000000140B29A20(void*, int, void*);   // 0x0000000140B29A20
void sub_0000000140B29CA0(void*, void*, void*, void*);   // 0x0000000140B29CA0
bool sub_0000000140B2A390(void*);   // 0x0000000140B2A390

// 0x0000000140B26C80
void sub_0000000140B26C80(Object_140B26C80_1* pArg1)
{
    Object_140B26C80 tLocal1;
    sub_0000000140B27A30(&tLocal1);
    unsigned int nLocal2 = sub_0000000140B24210((Object_140B24210*)pArg1->p00, &tLocal1);
    unsigned int nLocal3 = sub_0000000140B297E0(pArg1, &tLocal1);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if (sub_0000000140B2A390(&tLocal1))
        {
            sub_0000000140B27B70(&tLocal1);
            return;
        }
        if (nLocal2 <= 0)
        {
            sub_0000000140B27B70(&tLocal1);
            return;
        }
        Object_140B26C80_2* pLocal5 = (Object_140B26C80_2*)sub_0000000140B29A20(pArg1, nLocal2, &tLocal1);
        if (pLocal5->n00 < (unsigned int)sub_0000000140B27760(pArg1->p00->a08))
        {
            Object_140B26C80_6* pLocal6 = (Object_140B26C80_6*)(&pArg1->p00->a08[pLocal5->n00]);
            Object_140B26C80_5 tLocal7 = {};
            tLocal7.n00 = pLocal6->n00;
            tLocal7.n08 = pLocal6->n0C;
            tLocal7.n0C = pLocal6->n10;
            if (pLocal6->n04 != pLocal6->n08)
            {
                tLocal7.n04 = ITEMMODS_RollRandomValueInRange(pArg1->p18, pLocal6->n04, pLocal6->n08);
            }
            else
            {
                tLocal7.n04 = pLocal6->n04;
            }
            sub_0000000140B1C070(pArg1->n08, pArg1->p10, (UNIT*)pArg1->p18, pArg1->p20, pArg1->n28, pArg1->n2C, &tLocal7, pArg1->n38, pArg1->n3C, pArg1->p40);
        }
        sub_0000000140B29CA0(pArg1, pLocal5, &nLocal2, &tLocal1);
    }
    sub_0000000140B27B70(&tLocal1);
}
