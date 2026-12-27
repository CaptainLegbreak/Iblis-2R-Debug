// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140ECB150;
struct Object_140ECB150_2;
struct Object_140ECB150_3;
struct Object_140ECB150_4;
struct Object_140ECB150
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140ECB150_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140ECB150_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[1];
};
struct Object_140ECB150_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x8];
    int n34;                            // 0x34
    char _unk0x38[0x38];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450
int sub_0000000140ADEB60(unsigned char, int, int);   // 0x0000000140ADEB60
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
bool sub_0000000140ECE3C0(void*, void*, unsigned int);   // 0x0000000140ECE3C0
int sub_0000000140ECF4B0(void*, void*, void*, void*);   // 0x0000000140ECF4B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECB150
void sub_0000000140ECB150(D2GameStrc* pArg1, void* pArg2, Object_140ECB150* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ECB150_3* pLocal4 = (Object_140ECB150_3*)pArg3->p28;
    Object_140ECB150_2* pLocal5 = (Object_140ECB150_2*)pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink2.cpp", 0x1B1A);
    unsigned char nLocal8 = pArg1->gameVersion;
    int nLocal9 = sub_0000000140A8D450(nLocal8, nLocal7, 0, 0);
    int nLocal10 = sub_0000000140ADECE0(pArg1->gameVersion, 301);
    unsigned char nLocal11 = pArg1->gameVersion;
    int nLocal12 = sub_0000000140ADEB60(nLocal11, nLocal10, nLocal9);
    if (pLocal5->n44 < (short)pLocal4->a90[(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[(unsigned int)nLocal6])
    {
        bool nLocal13 = 0;
        if (!sub_00000001409136A0((UNIT*)pArg2))
        {
            Object_140ECB150_4 tLocal14;
            tLocal14.n20 = 25;
            tLocal14.n28 = nLocal12;
            tLocal14.n34 = 0;
            sub_0000000140E8E9D0(pArg1, pArg2, &tLocal14, 0, 10);
            nLocal13 = tLocal14.n34 < (short)pLocal4->a96[(unsigned int)nLocal6];
        }
        else
        {
            if (sub_00000001409F8CE0((UNIT*)pArg2))
            {
                nLocal13 = sub_0000000140ECE3C0(pArg1, pArg2, (short)pLocal4->a96[(unsigned int)nLocal6]);
            }
        }
        if (nLocal13 && sub_0000000140ECF4B0(pArg1, pArg2, pLocal2, pLocal4))
        {
            ++pLocal5->n44;
            return;
        }
    }
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[(unsigned int)nLocal6])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aB4[(unsigned int)nLocal6]);
        return;
    }
    if (pLocal5->n44 >= (short)pLocal4->a90[(unsigned int)nLocal6] || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[(unsigned int)nLocal6])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 7);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aAE[(unsigned int)nLocal6])
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
}
