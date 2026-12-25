// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145146E70;
struct Object_145147870;
struct Object_145159D70;
struct Object_145159D70_1;
struct Object_145159D70_2;
struct Object_145159D70_3;
struct Object_145159D70_4;
struct Object_145159D70_5;
struct Object_145159D70_6;
struct Object_145159D70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_145159D70_6* p10;            // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_145159D70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x2F];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x9F];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x1F];
    unsigned char n2B8;                 // 0x2B8
    unsigned char n2B9;                 // 0x2B9
    char _unk0x2BA[0x96];
};
struct Object_145159D70_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};
struct Object_145159D70_3
{
    long long _unk0x00[3];
};
struct Object_145159D70_4
{
    void* _unk0x00[3];
};
struct Object_145159D70_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
struct Object_145159D70_6
{
    Object_145159D70_5* p00;            // 0x00
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140474AA0(void*);   // 0x0000000140474AA0
void* sub_0000000145146E70(Object_145146E70*);   // 0x0000000145146E70
void sub_0000000145147630(void*);   // 0x0000000145147630
void sub_0000000145147870(Object_145147870*);   // 0x0000000145147870
void sub_0000000145153A10(void*, void*);   // 0x0000000145153A10
void* sub_0000000145153C40(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145153C40
void* sub_00000001451563C0(void*, void*);   // 0x00000001451563C0
void sub_0000000145156420(void*, void*, void*);   // 0x0000000145156420
void sub_0000000145157580(void*);   // 0x0000000145157580
void sub_0000000145158240(void*, void*);   // 0x0000000145158240
void* sub_000000014515C380(void*, void*);   // 0x000000014515C380
void* sub_000000014515C4F0(void*, void*);   // 0x000000014515C4F0

// 0x0000000145159D70
unsigned char sub_0000000145159D70(Object_145159D70* pArg1, Object_145159D70_2* pArg2, void* pArg3)
{
    ++pArg1->n08;
    Object_145159D70_1 tLocal1;
    sub_0000000145146E70((Object_145146E70*)(&tLocal1.n1A0));
    void* pLocal2 = &pArg2->n30;
    unsigned char nLocal4;
    void* pLocal3 = sub_0000000140474AA0(&nLocal4);
    *(Object_145159D70_3*)(&tLocal1.n20) = *(Object_145159D70_3*)sub_000000014515C4F0(pLocal2, &tLocal1.nC0);
    *(Object_145159D70_3*)(&tLocal1.n50) = *(Object_145159D70_3*)(&tLocal1.n20);
    *(Object_145159D70_3*)(&tLocal1.n38) = *(Object_145159D70_3*)sub_000000014515C380(pLocal2, &tLocal1.nD8);
    *(Object_145159D70_3*)(&tLocal1.n68) = *(Object_145159D70_3*)(&tLocal1.n38);
    *(Object_145159D70_3*)(&tLocal1.n80) = *(Object_145159D70_3*)(&tLocal1.n50);
    *(Object_145159D70_3*)(&tLocal1.nA0) = *(Object_145159D70_3*)(&tLocal1.n68);
    unsigned char nLocal6;
    unsigned char nLocal5;
    sub_0000000145153C40(&tLocal1, &tLocal1.nA0, &tLocal1.n80, (void*)8, &nLocal5, &nLocal6, pLocal3);
    sub_0000000145158240(&tLocal1.n298, &tLocal1);
    ((Map_1412953E0*)(&tLocal1))->Map_1412953E0::~Map_1412953E0();
    Erase(&tLocal1.n240, &pArg2->n50);
    tLocal1.n2B8 = pArg1->n18;
    tLocal1.n2B9 = 0;
    Object_145159D70_4 tLocal7;
    sub_0000000145156420(&tLocal7, pArg1, pArg3);
    D2Value1414FAA90Strc(&tLocal1.n120, &pArg2->n08);
    switch (pArg2->n00)
    {
    case 1:
    {
        void* pLocal8 = pArg1->p10;
        void* pLocal9 = pArg1->p10->p00->p10;
        void* pLocal10 = &tLocal1.nF0;
        sub_0000000145153A10(&tLocal1.n148, sub_00000001451563C0(pLocal10, &tLocal7));
        ((void (*)(void*, void*, void*, void*, void*))pLocal9)(pLocal8, &tLocal1.n120, &tLocal1.n1A0, &tLocal1.n148, 0);
        sub_0000000145147630(&tLocal1.n148);
        break;
    }
    case 0:
    {
        void* pLocal11 = pArg1->p10;
        void* pLocal12 = pArg1->p10->p00->p20;
        void* pLocal13 = &tLocal1.n108;
        sub_0000000145153A10(&tLocal1.n170, sub_00000001451563C0(pLocal13, &tLocal7));
        ((void (*)(void*, void*, void*, void*, void*))pLocal12)(pLocal11, &tLocal1.n120, &tLocal1.n1A0, &tLocal1.n170, 0);
        sub_0000000145147630(&tLocal1.n170);
    }
    }
    unsigned char nLocal14 = 1;
    FreeBuffer(*(Buffer*)(&tLocal1.n120));
    sub_0000000145157580(&tLocal7);
    sub_0000000145147870((Object_145147870*)(&tLocal1.n1A0));
    return (unsigned char)nLocal14;
}
