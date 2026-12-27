// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14069BC70;
struct Object_14069BFF0;
struct Object_14069C370_3;
struct Object_1415B02A0_1;
struct UNIT;
struct Object_14069A200;
struct Object_14069A200_1;
struct Object_14069A200
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x10F];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x10];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x47];
    void* p1C8;                         // 0x1C8
    int n1D0;                           // 0x1D0
    int n1D4;                           // 0x1D4
};
struct Object_14069A200_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};
struct Interface_14069A200
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(int);
};
struct Interface_14069A200_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
};
struct Interface_14069A200_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};

extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int sub_000000014050C160(UNIT*);   // 0x000000014050C160
int RosterPetsHasPets(void*);   // 0x0000000140511260
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
bool sub_000000014069B6C0(void*);   // 0x000000014069B6C0
bool sub_000000014069BC70(Object_14069BC70*);   // 0x000000014069BC70
bool sub_000000014069BFF0(Object_14069BFF0*, int, unsigned char);   // 0x000000014069BFF0
unsigned char sub_000000014069C370(Object_14069C370_3*, int);   // 0x000000014069C370
void* sub_000000014069DD90(void*, void*);   // 0x000000014069DD90
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0

// 0x000000014069A200
void sub_000000014069A200(Object_14069A200* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n16C; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n58;
        void* pLocal3 = sub_000000014069DE00(sub_000000014069DD90(pLocal2, (void*)(long long)nLocal1));
        ((Interface_14069A200*)pLocal3)->vf10(0);
        void* pLocal4 = &pArg1->n58;
        void* pLocal5 = sub_000000014069DE00(sub_000000014069DD90(pLocal4, (void*)(long long)nLocal1));
        ((Interface_14069A200_1*)pLocal5)->vf9(0);
    }
    void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal6);
    int nLocal8 = sub_00000001403F2ED0();
    if (g_0000000149E89AE4 == 2 || nLocal8 == 3 || nLocal8 == 2 || sub_00000001404032B0(9) || sub_00000001404032B0(27))
    {
        ((Interface_14069A200_2*)pArg1)->vf10(0);
        pArg1->n1D4 = 0;
        return;
    }
    if (RosterPetsHasPets(pLocal6) || (sub_000000014050C160((UNIT*)pLocal6) && g_0000000149E89AE4 != 1))
    {
        ((Interface_14069A200_2*)pArg1)->vf10(1);
        if (!sub_00000001404032B0(18))
        {
            sub_00000001404035B0(18, 0);
        }
    }
    else
    {
        ((Interface_14069A200_2*)pArg1)->vf10(0);
        if (sub_00000001404032B0(18))
        {
            sub_00000001404035E0(18, 0);
        }
    }
    pArg1->n1D0 = 0;
    pArg1->p1C8 = 0;
    unsigned char nLocal9 = (unsigned char)sub_000000014069B6C0(pArg1);
    if (pArg1->n180)
    {
        pArg1->n1D0 = pArg1->n168;
    }
    nLocal9 = (unsigned char)(nLocal9 | sub_000000014069BC70((Object_14069BC70*)pArg1));
    int nLocal10 = 0;
    for (; nLocal10 < DataTablesGetNumPetTypes(nLocal7); ++nLocal10)
    {
        Object_14069A200_1* pLocal11 = (Object_14069A200_1*)sub_0000000140512730(nLocal7, nLocal10);
        if (pLocal11 && pLocal11->n12 && pArg1->n1D0 < pArg1->n16C)
        {
            if (pLocal11->n12 == 3)
            {
                nLocal9 = (unsigned char)(nLocal9 | sub_000000014069C370((Object_14069C370_3*)pArg1, nLocal10));
            }
            else
            {
                nLocal9 = (unsigned char)(nLocal9 | sub_000000014069BFF0((Object_14069BFF0*)pArg1, nLocal10, pLocal11->n12 == 2 ? true : false));
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    if (!nLocal9)
    {
        sub_00000001404035E0(18, 0);
    }
}
