// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct Object_140D550F0;
struct Object_140D550F0_1;
struct Object_140D550F0_2;
#pragma pack(push, 1)
struct Object_140D550F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    int n11;                            // 0x11
    int n15;                            // 0x15
    int n19;                            // 0x19
    unsigned short n1D;                 // 0x1D
    unsigned short n1F;                 // 0x1F
    unsigned short n21;                 // 0x21
    unsigned short n23;                 // 0x23
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    unsigned char n27;                  // 0x27
};
#pragma pack(pop)
struct Object_140D550F0_1
{
    void* _unk0x00[2];
};
struct Object_140D550F0_2
{
    Object_140D550F0_2() = default; Object_140D550F0_2(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140CFC910(void*, void*);   // 0x0000000140CFC910
void* sub_0000000140D01500(void*, void*);   // 0x0000000140D01500
void sub_0000000140D0B830(void*);   // 0x0000000140D0B830
void sub_0000000140D75580(void*);   // 0x0000000140D75580
void sub_0000000140DF2860(void*, void*, void*, int, int, int, int, int, int, unsigned char, unsigned char);   // 0x0000000140DF2860
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140D550F0
void sub_0000000140D550F0(Object_140D550F0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p08, 0, pArg1->n00);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal3;
    Object_140D550F0_1 tLocal2;
    sub_0000000140CFC910(&tLocal2, sub_0000000140D01500(&pLocal3, &pLocal1));
    if (nArg2)
    {
        sub_0000000140D75580(&tLocal2);
        Object_140D550F0_2 tLocal4;
        tLocal4.n00 = (unsigned char)(pArg1->n27 & 1);
        int nLocal5 = pArg1->n11;
        tLocal4.n02 = pArg1->n1D;
        tLocal4.n04 = pArg1->n1F;
        int nLocal6 = *(int*)((char*)&tLocal4 + 2);
        int nLocal7 = nLocal6;
        int nLocal8 = nLocal7;
        int nLocal9 = nLocal8;
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal10;
        int nLocal12 = nLocal11;
        int nLocal13 = pArg1->n25;
        tLocal4.n06 = pArg1->n21;
        tLocal4.n08 = pArg1->n23;
        int nLocal14 = *(int*)((char*)&tLocal4 + 6);
        int nLocal15 = nLocal14;
        int nLocal16 = nLocal15;
        int nLocal17 = nLocal16;
        int nLocal18 = nLocal17;
        int nLocal19 = nLocal18;
        int nLocal20 = nLocal19;
        int nLocal21 = pArg1->n26;
        int nLocal22 = pArg1->n15;
        void* pLocal23 = sub_0000000140DF8C70((UNIT*)pLocal1, pArg1->n19, 50);
        void* pLocal24 = pLocal1;
        void* pLocal25 = pArg1->p08;
        sub_0000000140DF2860(pLocal25, pLocal24, pLocal23, nLocal22, nLocal21, nLocal20, nLocal13, nLocal12, nLocal5, tLocal4.n00, 1);
    }
    sub_0000000140D0B830(&tLocal2);
}
