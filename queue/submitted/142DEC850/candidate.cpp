// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnknownExceptionStrc;
struct Element_142DE7CF0;
struct Object_142DCEF20;
struct Object_142DCF4B0;
struct Object_142DEC850;
struct Object_142DEC850_1;
struct Object_142DEC850_2;
struct Object_142DEC850_3;
struct Object_142DEC850_4;
struct Object_142DEC850_5;
struct Object_142DEC850_6;
struct Object_142DEC850_7;
struct Object_142DEC850_8;
struct Object_142DEC850_9;
struct Object_142DEC850_10;
struct Object_142DEC850_11;
struct Object_142DEC850
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142DEC850_1
{
    void* _unk0x00[3];
};
struct Object_142DEC850_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_142DEC850_3
{
    void* _unk0x00[3];
};
struct Object_142DEC850_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142DEC850_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_142DEC850_6
{
    float f00;                          // 0x00
};
struct Object_142DEC850_7
{
    float f00;                          // 0x00
};
struct Object_142DEC850_8
{
    float f00;                          // 0x00
};
struct Object_142DEC850_9
{
    int n00;                            // 0x00
};
struct Object_142DEC850_10
{
    void* _unk0x00[4];
};
struct Object_142DEC850_11
{
    void* _unk0x00[6];
};

struct Array_142DE7CF0
{
    Element_142DE7CF0& operator[](unsigned long long);   // 0x0000000142DE7CF0
    void* _unk0x00[1];
};
extern char g_000000014B01D1C0[];   // 0x000000014B01D1C0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
D2UnknownExceptionStrc* sub_0000000141B3CC60(D2UnknownExceptionStrc*);   // 0x0000000141B3CC60
void* sub_0000000141CF0A30(void*);   // 0x0000000141CF0A30
void* sub_00000001422191C0(void*);   // 0x00000001422191C0
void* sub_00000001422191E0(void*);   // 0x00000001422191E0
void* sub_0000000142DCEF20(Object_142DCEF20*, void*, void*);   // 0x0000000142DCEF20
void* sub_0000000142DCF4B0(Object_142DCF4B0*, void*, void*);   // 0x0000000142DCF4B0
void* sub_0000000142DD0A40(void*, void*, void*);   // 0x0000000142DD0A40
bool sub_0000000142DE6400(void*, void*);   // 0x0000000142DE6400
void* sub_0000000142DE8DB0(void*);   // 0x0000000142DE8DB0
void* sub_0000000142E68A10(void*);   // 0x0000000142E68A10
void* sub_0000000142E69B80(void*, void*);   // 0x0000000142E69B80
void sub_0000000142E6A0C0(void*, void*, void*);   // 0x0000000142E6A0C0
void* sub_0000000142E6D850(void*);   // 0x0000000142E6D850

// 0x0000000142DEC850
bool sub_0000000142DEC850(void* pArg1, void* pArg2, Object_142DEC850_2* pArg3)
{
    int nLocal1;
    sub_0000000141B3CC60((D2UnknownExceptionStrc*)(&nLocal1));
    if ((unsigned int)sub_0000000141A5D650(&nLocal1) < 0 || (unsigned int)sub_0000000141A5D650(&nLocal1) >= 128)
    {
        return false;
    }
    Object_142DEC850* pLocal2 = (Object_142DEC850*)&((Array_142DE7CF0*)g_000000014B01D1C0)->operator[]((unsigned long long)(unsigned int)sub_0000000141A5D650(&nLocal1));
    if (sub_0000000142E6D850(&pLocal2->n20) == sub_0000000142E68A10(&pLocal2->n20))
    {
        return false;
    }
    void* pLocal3 = pLocal2;
    Object_142DEC850_1 tLocal4;
    sub_0000000142E6A0C0(pLocal3, &tLocal4, &pArg3->p18);
    void* pLocal5 = pLocal2;
    Object_142DEC850_3 tLocal6;
    if (sub_0000000142DE6400(&tLocal4, sub_0000000142E69B80(pLocal5, &tLocal6)))
    {
        void* pLocal7 = &pLocal2->n20;
        unsigned char nLocal8 = 1;
        void* pLocal9 = &((Object_142DEC850_4*)sub_0000000142DE8DB0(&tLocal4))->n08;
        sub_0000000142DCF4B0((Object_142DCF4B0*)pLocal7, &pLocal9, &nLocal8);
    }
    else
    {
        Object_142DEC850_5 tLocal10;
        tLocal10.p00 = pArg3->p10;
        tLocal10.p08 = pArg3->p10;
        tLocal10.p10 = pArg3->p18;
        tLocal10.n18 = 0;
        int nLocal11 = 255;
        int nLocal12 = 0;
        int nLocal13 = (int)(((Object_142DEC850_6*)sub_0000000141CF0A30(&pArg3->n00))->f00 * 255.0f);
        int nLocal14 = 255;
        int nLocal15 = 0;
        int nLocal16 = (int)(((Object_142DEC850_7*)sub_00000001422191C0(&pArg3->n00))->f00 * 255.0f);
        int nLocal17 = 255;
        int nLocal18 = 0;
        int nLocal19 = (int)(((Object_142DEC850_8*)sub_00000001422191E0(&pArg3->n00))->f00 * 255.0f);
        volatile int nG = ((Object_142DEC850_9*)sub_0000000140502C70(&nLocal16, &nLocal15, &nLocal14))->n00 << 8;
        tLocal10.n1C = ((Object_142DEC850_9*)sub_0000000140502C70(&nLocal13, &nLocal12, &nLocal11))->n00 << 16 | nG | ((Object_142DEC850_9*)sub_0000000140502C70(&nLocal19, &nLocal18, &nLocal17))->n00;
        void* pLocal21 = pLocal2;
        Object_142DEC850_10 tLocal22;
        Object_142DEC850_11 tLocal23;
        sub_0000000142DCEF20((Object_142DCEF20*)pLocal21, &tLocal22, sub_0000000142DD0A40(&tLocal23, &pArg3->p18, &tLocal10));
        void* pLocal24 = &pLocal2->n20;
        unsigned char nLocal25 = 1;
        void* pLocal26 = &((Object_142DEC850_4*)sub_0000000142DE8DB0(&tLocal22))->n08;
        sub_0000000142DCF4B0((Object_142DCF4B0*)pLocal24, &pLocal26, &nLocal25);
    }
    return true;
}
