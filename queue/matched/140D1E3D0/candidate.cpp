// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140D1E3D0;
struct Object_140D1E3D0_1;
struct Object_140D1E3D0_2;
struct Object_140DF3700_Arg7;
struct Object_140DF3700_Arg7
{
    char _unk0x00[0x10];
};
struct Object_140D1E3D0_2
{
    void* _unk0x00[2];
};
struct Object_140D1E3D0_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140D1E3D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x1];
    int n11;                                // 0x11
    int n15;                                // 0x15
    int n19;                                // 0x19
    unsigned short n1D;                     // 0x1D
    unsigned short n1F;                     // 0x1F
    char _unk0x21[0x4];
    unsigned char n25;                      // 0x25
    char _unk0x26[0x1];
    unsigned char n27;                      // 0x27
    Object_140D1E3D0_2 t28;                 // 0x28
};
#pragma pack(pop)

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
void* sub_0000000140CFCB90(void*, void*);   // 0x0000000140CFCB90
void* sub_0000000140D05A60(void*, void*);   // 0x0000000140D05A60
void sub_0000000140D0BAB0(void*);   // 0x0000000140D0BAB0
void sub_0000000140D756C0(void*);   // 0x0000000140D756C0
int sub_0000000140DF3700(void*, void*, void*, int, int, unsigned int, Object_140DF3700_Arg7, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140DF3700
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140D1E3D0
void sub_0000000140D1E3D0(Object_140D1E3D0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit(pArg1->p08, 0, pArg1->n00);
    if (!pLocal1)
        return;
    void* pLocal2;
    Object_140D1E3D0_1 tLocal3;
    sub_0000000140CFCB90(&tLocal3, sub_0000000140D05A60(&pLocal2, &pLocal1));
    if (nArg2)
    {
        sub_0000000140D756C0(&tLocal3);
        int nLocal4 = sub_0000000140CCD4C0(pArg1->n1D, pArg1->n1F);
        unsigned char nLocal5;
        if (pArg1->n27 & 2)
            nLocal5 = 1;
        else
            nLocal5 = 0;
        unsigned char nLocal6 = (unsigned char)(pArg1->n27 & 1);
        int nLocal7 = pArg1->n11;
        Object_140D1E3D0_2 tLocal8;
        tLocal8 = pArg1->t28;
        Object_140D1E3D0_2 tLocal9;
        tLocal9 = tLocal8;
        Object_140D1E3D0_2 tLocal10;
        tLocal10 = tLocal9;
        Object_140D1E3D0_2 tLocal11;
        tLocal11 = tLocal10;
        Object_140D1E3D0_2 tLocal12;
        tLocal12 = tLocal11;
        Object_140D1E3D0_2 tLocal13;
        tLocal13 = tLocal12;
        int nLocal14 = nLocal4;
        int nLocal15 = nLocal14;
        int nLocal16 = nLocal15;
        int nLocal17 = nLocal16;
        int nLocal18 = nLocal17;
        int nLocal19 = nLocal18;
        int nLocal20 = sub_0000000140CCD530(pArg1->n25);
        int nLocal21 = pArg1->n15;
        void* pLocal22 = sub_0000000140DF8C70(pLocal1, pArg1->n19, 50);
        void* pLocal23 = pLocal1;
        Object_140C9ED20* pLocal24 = pArg1->p08;
        sub_0000000140DF3700(pLocal24, pLocal23, pLocal22, nLocal21, nLocal20, nLocal19, *(Object_140DF3700_Arg7*)(&tLocal13), nLocal7, nLocal6, nLocal5, 1);
    }
    sub_0000000140D0BAB0(&tLocal3);
}
