// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C3850;
struct Object_1442C75E0;
struct Object_1442C75E0_1;
struct Object_1442C75E0_2;
struct Object_1442C75E0_1
{
    int _unk0x00[1];
};
struct Object_1442C75E0_2
{
    int _unk0x00[1];
};
struct Object_1442C75E0
{
    char _unk0x00[0x370];
    int n370;                           // 0x370
    int n374;                           // 0x374
    int n378;                           // 0x378
    int n37C;                           // 0x37C
    Object_1442C75E0_1 a380[8];
    Object_1442C75E0_2 a3A0[850];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                          // 0x452C
};

short sub_00000001443C37B0(int, int, int);   // 0x00000001443C37B0
short sub_00000001443C3800(int, int, int);   // 0x00000001443C3800
int sub_00000001443C3850(Object_1443C3850*, int, int);   // 0x00000001443C3850

// 0x00000001442C75E0
void sub_00000001442C75E0(Object_1442C75E0* pArg1)
{
    if (pArg1->n10E8)
    {
        int nLocal1 = 0;
        for (; nLocal1 < 8; ++nLocal1)
        {
            int nLocal2 = sub_00000001443C3850((Object_1443C3850*)(&pArg1->n10E8), nLocal1, pArg1->n370);
            ((unsigned short*)(&pArg1->a380[nLocal1]))[0] = (unsigned short)sub_00000001443C37B0(nLocal2, pArg1->n374, pArg1->n452C);
            ((unsigned short*)(&pArg1->a380[nLocal1]))[1] = (unsigned short)sub_00000001443C3800(nLocal2, 0, pArg1->n452C);
            ((unsigned short*)(&pArg1->a3A0[nLocal1]))[0] = (unsigned short)sub_00000001443C37B0(nLocal2, pArg1->n378, pArg1->n452C);
            ((unsigned short*)(&pArg1->a3A0[nLocal1]))[1] = (unsigned short)sub_00000001443C3800(nLocal2, pArg1->n37C, pArg1->n452C);
        }
        return;
    }
    int nLocal3 = pArg1->n370;
    ((unsigned short*)(&pArg1->a380[0]))[0] = (unsigned short)sub_00000001443C37B0(nLocal3, pArg1->n374, pArg1->n452C);
    ((unsigned short*)(&pArg1->a380[0]))[1] = (unsigned short)sub_00000001443C3800(nLocal3, 0, pArg1->n452C);
    ((unsigned short*)(&pArg1->a3A0[0]))[0] = (unsigned short)sub_00000001443C37B0(nLocal3, pArg1->n378, pArg1->n452C);
    ((unsigned short*)(&pArg1->a3A0[0]))[1] = (unsigned short)sub_00000001443C3800(nLocal3, pArg1->n37C, pArg1->n452C);
}
