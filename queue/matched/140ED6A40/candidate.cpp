// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDF5C0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140ED6A40;
struct Object_140ED6A40_1;
struct Object_140ED6A40_2;
struct Object_140ED6A40_4;
struct Object_140ED6A40_5;
struct D2MissilesTxt;
struct Object_140ED6A40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ED6A40_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
};
struct Object_140ED6A40_2
{
    char _unk0x00[0x74];
    short n74;                          // 0x74
    char _unk0x76[0x1A];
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
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140ED6A40_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    int n38;                            // 0x38
    char _unk0x3C[0x34];
};
struct Object_140ED6A40_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    int dwRangeCalc;                    // 0xBC
};

extern char g_0000000145D78FC8[];   // 0x0000000145D78FC8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140EDF5C0(void*, void*, UNIT*, Object_140EDF5C0*);   // 0x0000000140EDF5C0

// 0x0000000140ED6A40
void sub_0000000140ED6A40(D2GameStrc* pArg1, void* pArg2, Object_140ED6A40* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED6A40_2* pLocal5 = (Object_140ED6A40_2*)pArg3->p28;
    Object_140ED6A40_1* pLocal6 = (Object_140ED6A40_1*)pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (!pLocal6->n44)
    {
        if (nLocal2)
        {
            if (sub_0000000140491090(pLocal4, 100) < (short)pLocal5->a90[nLocal7])
            {
                pLocal6->n44 = 1;
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
                return;
            }
            sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6, 1);
            return;
        }
        if ((short)pLocal5->a1C4[1] >= 0 && pArg1->nFrame > pLocal6->n48 && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->a96[nLocal7])
        {
            Object_140ED6A40_4 tLocal8;
            tLocal8.p00 = 0;
            tLocal8.n20 = 0x9C4;
            tLocal8.n38 = 75;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal8, (void*)sub_0000000140EDF5C0, 1);
            void* pLocal9 = tLocal8.p00;
            if (pLocal9)
            {
                pLocal6->n48 = (short)pLocal5->a9C[nLocal7] + pArg1->nFrame;
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], pLocal9, 0, 0, 0);
                return;
            }
        }
        if ((short)pLocal5->a1C4[0] >= 0 && pArg1->nFrame > pLocal6->n48 && nLocal1 < (short)pLocal5->aBA[nLocal7] && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aA2[nLocal7])
        {
            int nLocal10 = (int)(long long)sub_0000000140490FC0(pLocal4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 259);
            int nLocal11 = UnitGetGameX((UNIT*)pLocal3) + ((int*)((void**)g_0000000145D78FC8 + nLocal10))[0];
            int nLocal12 = UnitGetGameY((UNIT*)pLocal3) + ((int*)((void**)g_0000000145D78FC8 + nLocal10))[1];
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], pLocal3, nLocal11, nLocal12, 0);
            pLocal6->n48 = pArg1->nFrame + 100;
            return;
        }
        if ((short)pLocal5->aA8[nLocal7] > 0 && pLocal5->n74 > 0)
        {
            D2MissilesTxt* pLocal13 = (D2MissilesTxt*)sub_00000001403A81B0(pArg1->gameVersion, pLocal5->n74);
            if (pLocal13)
            {
                Object_140ED6A40_5* pLocal14 = (Object_140ED6A40_5*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->gameVersion, nLocal7);
                int nLocal15 = (pLocal14 ? pLocal14->n0C : 0) + 1;
                int nLocal16 = sub_0000000140AE7410(pArg1->gameVersion, 0, pArg2, pLocal13->dwRangeCalc, pLocal5->n74, nLocal15);
                if (nLocal1 < nLocal16 - 2 && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aA8[nLocal7])
                {
                    sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
                    return;
                }
            }
        }
        if (sub_0000000140491090(pLocal4, 100) < 80)
        {
            if (nLocal1 > (short)pLocal5->aBA[nLocal7])
            {
                sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 6);
                return;
            }
            else
            {
                sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
                return;
            }
        }
    }
    pLocal6->n44 = 1;
    if (nLocal2)
    {
        if (sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aB4[nLocal7])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aAE[nLocal7])
        {
            sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 6, 1);
            pLocal6->n44 = 0;
            return;
        }
        if (sub_0000000140491090(pLocal4, 100) < 90)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal3);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (nLocal1 < 6 && sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aB4[nLocal7])
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 8, (UNIT*)pLocal3);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < (short)pLocal5->aAE[nLocal7])
    {
        pLocal6->n44 = 0;
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (sub_0000000140491090(pLocal4, 100) < 70)
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal3, 7);
        return;
    }
    sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
}
