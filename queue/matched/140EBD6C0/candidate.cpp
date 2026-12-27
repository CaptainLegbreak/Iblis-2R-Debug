// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EBD6C0;
struct Object_140EBD6C0_1;
struct Object_140EBD6C0_2;
struct Object_140EBD6C0
{
    Object_140EBD6C0_1* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBD6C0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140EBD6C0_2
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EBD6C0
void sub_0000000140EBD6C0(D2GameStrc* pArg1, void* pArg2, Object_140EBD6C0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBD6C0_2* pLocal5 = (Object_140EBD6C0_2*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (pArg3->p00->n44)
    {
        switch ((short)pLocal5->aAE[nLocal6])
        {
        case 0:
            break;
        case 2:
            SKILLS_GetPassiveState(pArg2, 91, 0);
            break;
        default:
            SKILLS_GetPassiveState(pArg2, 90, 0);
        }
    }
    if (nLocal2)
    {
        if (sub_0000000140491090(pLocal4, 100) < (short)pLocal5->a9C[nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 5, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
        return;
    }
    if (nLocal1 < (short)pLocal5->aB4[nLocal6] && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aA2[nLocal6])
    {
        if (pArg3->p00->n48 < pArg1->nFrame)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            pArg3->p00->n48 = (short)pLocal5->aBA[nLocal6] + pArg1->nFrame;
        }
        else
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
        }
        return;
    }
    if ((short)pLocal5->a1C4[0] >= 0 && nLocal1 < (short)pLocal5->a96[nLocal6] && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->a90[nLocal6])
    {
        int nLocal7 = UnitGetGameY((UNIT*)pLocal3);
        int nLocal8 = UnitGetGameX((UNIT*)pLocal3);
        int nLocal9 = (short)pLocal5->a1C4[0];
        if (sub_0000000140EB2420(pArg1, pArg2, nLocal9, pLocal3, nLocal8, nLocal7))
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], pLocal3, 0, 0, 0);
            switch ((short)pLocal5->aAE[nLocal6])
            {
            case 0:
                break;
            case 2:
                SKILLS_GetPassiveState(pArg2, 91, 1);
                break;
            default:
                SKILLS_GetPassiveState(pArg2, 90, 1);
            }
            pArg3->p00->n44 = 1;
            return;
        }
    }
    if (sub_0000000140491090(pLocal4, 100) < 50)
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 7);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->aA8[nLocal6]);
}
