// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Owner_00000001413418C0;
struct UNIT;
struct Object_14069A200;
struct Object_14069A200_1;
struct Object_14069A200_2;
struct Object_14069A200_3;
struct Object_14069A200_4;
struct Object_14069A200_5;
struct Object_14069A200_6;
struct Object_14069A200
{
    Object_14069A200_5* p00;            // 0x00
    char _unk0x08[0x50];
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
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_14069A200_2
{
    Object_14069A200_1* p00;            // 0x00
};
struct Object_14069A200_3
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_14069A200_4
{
    Object_14069A200_3* p00;            // 0x00
};
struct Object_14069A200_5
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_14069A200_6
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};

extern int g_0000000149E89AE4;   // 0x0000000149E89AE4
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int sub_000000014050C160(void*);   // 0x000000014050C160
int RosterPetsHasPets(UNIT*);   // 0x0000000140511260
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
bool sub_000000014069B6C0(void*);   // 0x000000014069B6C0
bool sub_000000014069BC70(void*);   // 0x000000014069BC70
bool sub_000000014069BFF0(void*, int, unsigned char);   // 0x000000014069BFF0
bool sub_000000014069C370(void*, int);   // 0x000000014069C370
void* sub_000000014069DD90(void*, void*);   // 0x000000014069DD90
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}

// 0x000000014069A200
void sub_000000014069A200(Object_14069A200* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n16C; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n58;
        Object_14069A200_2* pLocal3 = (Object_14069A200_2*)sub_000000014069DE00(sub_000000014069DD90(pLocal2, (void*)(long long)nLocal1));
        void* pLocal4 = pLocal3->p00->p50;
        ((void (*)(void*, int))pLocal4)(pLocal3, 0);
        void* pLocal5 = &pArg1->n58;
        Object_14069A200_4* pLocal6 = (Object_14069A200_4*)sub_000000014069DE00(sub_000000014069DD90(pLocal5, (void*)(long long)nLocal1));
        void* pLocal7 = pLocal6->p00->p48;
        ((void (*)(void*, int))pLocal7)(pLocal6, 0);
    }
    void* pLocal8 = UnitGetControl(sub_0000000140367E00());
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal8);
    int nLocal10 = sub_00000001403F2ED0();
    if (g_0000000149E89AE4 == 2 || nLocal10 == 3 || nLocal10 == 2 || sub_00000001404032B0(9) || sub_00000001404032B0(27))
    {
        void* pLocal11 = pArg1->p00->p50;
        ((void (*)(void*, int))pLocal11)(pArg1, 0);
        pArg1->n1D4 = 0;
        return;
    }
    if (RosterPetsHasPets((UNIT*)pLocal8) || (sub_000000014050C160(pLocal8) && g_0000000149E89AE4 != 1))
    {
        void* pLocal12 = pArg1->p00->p50;
        ((void (*)(void*, unsigned char))pLocal12)(pArg1, 1);
        if (!sub_00000001404032B0(18))
        {
            sub_00000001404035B0(18, 0);
        }
    }
    else
    {
        void* pLocal13 = pArg1->p00->p50;
        ((void (*)(void*, int))pLocal13)(pArg1, 0);
        if (sub_00000001404032B0(18))
        {
            sub_00000001404035E0(18, 0);
        }
    }
    pArg1->n1D0 = 0;
    pArg1->p1C8 = 0;
    unsigned char nLocal14 = (unsigned char)sub_000000014069B6C0(pArg1);
    if (pArg1->n180)
    {
        pArg1->n1D0 = pArg1->n168;
    }
    int nLocal15 = nLocal14;
    nLocal14 = (unsigned char)(nLocal15 | sub_000000014069BC70(pArg1));
    int nLocal16 = 0;
    for (; nLocal16 < DataTablesGetNumPetTypes(nLocal9); ++nLocal16)
    {
        Object_14069A200_6* pLocal17 = (Object_14069A200_6*)sub_0000000140512730(nLocal9, nLocal16);
        if (pLocal17 && pLocal17->n12 && pArg1->n1D0 < pArg1->n16C)
        {
            if (pLocal17->n12 == 3)
            {
                int nLocal18 = nLocal14;
                nLocal14 = (unsigned char)(nLocal18 | sub_000000014069C370(pArg1, nLocal16));
            }
            else
            {
                int nLocal19 = nLocal14;
                nLocal14 = (unsigned char)(nLocal19 | sub_000000014069BFF0(pArg1, nLocal16, pLocal17->n12 == 2 ? true : false));
            }
        }
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
    if (!nLocal14)
    {
        sub_00000001404035E0(18, 0);
    }
}
