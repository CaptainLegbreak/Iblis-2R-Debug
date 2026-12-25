// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140AF8610;
struct Object_140AF8610_1;
struct Object_140AF8610_2;
struct Object_140AF8610_3;
struct Object_140AF8610
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF8610_1
{
    long long _unk0x00[36];
};
struct Object_140AF8610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF8610_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409DCDE0(int, int, int, int, int, void*);   // 0x00000001409DCDE0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
bool sub_0000000140AF8500(UNIT*, int, int, int);   // 0x0000000140AF8500
void sub_0000000140AFD4D0(void*);   // 0x0000000140AFD4D0
void sub_0000000140AFD680(void*);   // 0x0000000140AFD680
void* sub_0000000140AFD6F0(void*, void*);   // 0x0000000140AFD6F0

// 0x0000000140AF8610
bool sub_0000000140AF8610(void* pArg1, int nArg2, Object_140AF8610* pArg3)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    int nLocal3 = sub_00000001409F5770(pArg1);
    int nLocal4 = sub_00000001409F57A0(pArg1);
    int nLocal5 = pArg3->n04;
    unsigned int nLocal6 = nLocal5 * 2 + 1;
    if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1, nLocal2))
    {
        return false;
    }
    Object_140AF8610_1 tLocal7;
    sub_0000000140AFD4D0(&tLocal7);
    sub_00000001409DCDE0(nLocal1, nLocal2, nLocal3, nLocal4, nLocal5, &tLocal7);
    pArg3->n10 = 0;
    unsigned int nLocal8 = 1;
    for (; nLocal8 < nLocal6; nLocal8 += 2)
    {
        Object_140AF8610_2* pLocal9 = (Object_140AF8610_2*)sub_0000000140AFD6F0(&tLocal7, (void*)(unsigned long long)nLocal8);
        if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1 + pLocal9->n00, nLocal2 + pLocal9->n04))
        {
            break;
        }
        ++pArg3->n10;
    }
    pArg3->n0C = 0;
    unsigned int nLocal10 = 2;
    for (; nLocal10 < nLocal6; nLocal10 += 2)
    {
        Object_140AF8610_3* pLocal11 = (Object_140AF8610_3*)sub_0000000140AFD6F0(&tLocal7, (void*)(unsigned long long)nLocal10);
        if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1 + pLocal11->n00, nLocal2 + pLocal11->n04))
        {
            break;
        }
        ++pArg3->n0C;
    }
    unsigned char nLocal12 = 1;
    sub_0000000140AFD680(&tLocal7);
    return *(bool*)&nLocal12;
}
