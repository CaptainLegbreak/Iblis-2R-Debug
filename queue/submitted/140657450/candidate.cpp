// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140657450;
struct Object_140657450_1;
struct Object_140657450_2;
struct Object_140657450
{
    char _unk0x00[0x15F];
    unsigned char n15F;                 // 0x15F
};
struct Object_140657450_1
{
    Object_140657450* p00;              // 0x00
};
struct Object_140657450_2
{
    char _unk0x00[0x10];
    Object_140657450_1* p10;            // 0x10
};

float sub_0000000140369130();   // 0x0000000140369130
void sub_00000001404B0A10(UNIT*);   // 0x00000001404B0A10
unsigned char sub_00000001406577F0(UNIT*);   // 0x00000001406577F0
void sub_0000000140657E80(UNIT*, float);   // 0x0000000140657E80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140657450
void sub_0000000140657450(Object_140657450_2* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 565), 0);
    sub_0000000140657E80((UNIT*)pArg1, sub_0000000140369130());
    unsigned char nLocal1 = 1;
    if (pArg1->p10->p00->n15F > 3)
    {
        nLocal1 = sub_00000001406577F0((UNIT*)pArg1);
    }
    if (nLocal1)
    {
        sub_00000001404B0A10((UNIT*)pArg1);
    }
}
