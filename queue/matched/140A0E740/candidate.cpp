// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_140A1C190;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_140A0E740;
struct Object_140A0E740_1;
struct Object_140A0E740_2;
struct Object_140A0E740_3;
struct Object_140A0E740_4;
struct Object_140A0E740_5;
struct Object_140A0E740_6;
struct Object_140A0E740_7;
struct Object_140A0E740_8;
struct Object_140A0E740_9;
struct Object_140A0E740_10;
struct Object_140A0E740_11;
struct Object_140A0E740
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_140A0E740_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x228];
    unsigned char n250;                 // 0x250
};
struct Object_140A0E740_2
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_3
{
    double f00;                         // 0x00
};
struct Object_140A0E740_4
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A0E740_5
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_6
{
    long long _unk0x00[18];
};
struct Object_140A0E740_7
{
    int n00;                            // 0x00
    char _unk0x04[0x84];
    unsigned char n88;                  // 0x88
};
struct Object_140A0E740_8
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140A0E740_9
{
    void* _unk0x00[5];
};
struct Object_140A0E740_10
{
    int n00;                            // 0x00
};
struct Object_140A0E740_11
{
    void* _unk0x00[5];
};

struct Stream_140A18E40
{
    Stream_140A18E40(int, int);   // 0x0000000140A18E40
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Vector_140A1C190
{
    Element_140A1C190& operator[](unsigned long long);   // 0x0000000140A1C190
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_0000000140A0E4D0(void*, char const*, ...);   // 0x0000000140A0E4D0
int sub_0000000140A0E510(void*);   // 0x0000000140A0E510
void* sub_0000000140A16550(void*, void*);   // 0x0000000140A16550
void sub_0000000140A17730(void*, void*, void*, void*);   // 0x0000000140A17730
void sub_0000000140A177B0(void*, void*, void*, void*);   // 0x0000000140A177B0
void* sub_0000000140A17EE0(double*, double*);   // 0x0000000140A17EE0
void* sub_0000000140A18A00(void*, void*);   // 0x0000000140A18A00
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000140A1C120(void*, void*);   // 0x0000000140A1C120
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A245D0(void*);   // 0x0000000140A245D0
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24B70(void*);   // 0x0000000140A24B70
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void sub_0000000140A25F90(void*, void*);   // 0x0000000140A25F90
void* sub_0000000140A26130(void*);   // 0x0000000140A26130
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150

// 0x0000000140A0E740
int sub_0000000140A0E740(Object_140A0E740* pArg1, Object_140A0E740_1* pArg2, int nArg3)
{
    if (pArg1->n00 == nArg3)
    {
        return pArg1->n04;
    }
    if (nArg3 < pArg1->n00)
    {
        pArg1->n00 = -1;
    }
    void* pLocal1 = pArg2->p20;
    void* pLocal2 = sub_0000000140A26130(&pArg2->n250);
    if (pArg1->n00 == -1)
    {
        void* pLocal3 = (void*)((long long)pArg1->p20 + (long long)pArg1->n28 * -1);
        double fPick = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal3)) / 4294967296.0;
        int nLocal4 = (int)(fPick * (double)(unsigned long long)pLocal2);
        double fLocal5 = 1.0 / ((double)(unsigned long long)pLocal2 - 1.0);
        void* pLocal6 = &pArg1->n08;
        sub_0000000140A25F90(pLocal6, pLocal2);
        double fLocal8;
        void* pLocal7 = ((Object_140A0E740_2*)sub_0000000140A17EE0(&fLocal8, &fLocal5))->p00;
        void* pLocal9 = pLocal7;
        void* pLocal10 = sub_0000000140A24B70(&pArg1->n08);
        void* pLocal11 = sub_0000000140A245D0(&pArg1->n08);
        void* pLocal12;
        sub_0000000140A17730(&pLocal12, pLocal11, pLocal10, pLocal9);
        void* pLocal13 = &pArg1->n08;
        ((Object_140A0E740_3*)sub_0000000140A1C120(pLocal13, (void*)(long long)nLocal4))->f00 = 0.0f;
    }
    int nLocal14 = pArg1->n00 + 1;
    for (; nLocal14 <= nArg3; ++nLocal14)
    {
        unsigned long long nLocal15 = (unsigned long long)((char*)pLocal2 - 1);
        void* pLocal16 = (char*)pArg1->p20 + (long long)nLocal14 * (long long)pArg1->n28;
        double fLocal17 = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal16)) / 4294967296.0;
        double fLocal18 = 0.0f;
        double fLocal19 = 0.0f;
        Object_140A0E740_4* pLocal20 = (Object_140A0E740_4*)sub_0000000140A245D0(&pArg1->n08);
        for (; pLocal20 != sub_0000000140A24B70(&pArg1->n08); pLocal20 = (Object_140A0E740_4*)(&pLocal20->n08))
        {
            fLocal18 += pLocal20->f00;
            if (fLocal18 > fLocal17)
            {
                nLocal15 = (unsigned long long)sub_0000000140A16550(sub_0000000140A245D0(&pArg1->n08), pLocal20);
                fLocal19 = pLocal20->f00 / (double)(long long)((char*)pLocal2 - 1);
                break;
            }
        }
        void* pLocal22;
        void* pLocal21 = ((Object_140A0E740_5*)sub_0000000140A18A00(&pLocal22, &fLocal19))->p00;
        void* pLocal23 = pLocal21;
        void* pLocal24 = sub_0000000140A24B70(&pArg1->n08);
        void* pLocal25 = sub_0000000140A245D0(&pArg1->n08);
        void* pLocal26;
        sub_0000000140A177B0(&pLocal26, pLocal25, pLocal24, pLocal23);
        void* pLocal27 = &pArg1->n08;
        ((Object_140A0E740_3*)sub_0000000140A1C120(pLocal27, (void*)nLocal15))->f00 = 0.0f;
        pArg1->n04 = *(int*)((char*)&nLocal15 + 0);
        pArg1->n00 = nLocal14;
        Object_140A0E740_6 tLocal28;
        ((Stream_140A18E40*)(&tLocal28))->Stream_140A18E40::Stream_140A18E40(16, 1);
        void* pLocal29 = &pArg2->n250;
        void* pLocal30 = &((Object_140A0E740_7*)&((Vector_140A1C190*)pLocal29)->operator[](nLocal15))->n88;
        Object_140A0E740_8* pLocal31 = (Object_140A0E740_8*)sub_0000000140A24650(pLocal30);
        void* pLocal32 = sub_0000000140A24C30(pLocal30);
        for (; pLocal31 != pLocal32; pLocal31 = (Object_140A0E740_8*)(&pLocal31->n38))
        {
            Object_140A0E740_10* pLocal33 = (Object_140A0E740_10*)pLocal31;
            Object_140A0E740_9 tLocal35;
            bool nLocal34 = !sub_00000001403975D0(sub_0000000140A26150((Object_140A26150*)(&tLocal28), &tLocal35));
            FreeBuffer(*(Buffer*)(&tLocal35));
            if (nLocal34)
            {
                sub_00000001403BD1A0(&tLocal28, (void*)", ");
            }
            sub_0000000140A1BFF0(&tLocal28, pLocal33->n00);
        }
        Object_140A0E740_11 tLocal37;
        void* pLocal36 = c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal28), &tLocal37));
        void* pLocal38 = &pArg2->n250;
        int nLocal39 = ((Object_140A0E740_7*)&((Vector_140A1C190*)pLocal38)->operator[](nLocal15))->n00;
        sub_0000000140A0E4D0((void*)"Desecrate", "terror #%d zone: %d(%s)", nLocal14, nLocal39, pLocal36);
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal28));
    }
    return pArg1->n04;
}
