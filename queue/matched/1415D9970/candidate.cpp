// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140385CB0;
struct Object_140894C60;
struct Object_1415B00B0;
struct Object_1415E6490;
struct sub_000000014040D6D0_Value;
struct Object_1415D9970;
struct Object_1415D9970_1;
struct Object_1415D9970_2;
struct Object_1415D9970
{
    void* p00;                          // 0x00
    char _unk0x08[0x450];
    unsigned char n458;                 // 0x458
    char _unk0x459[0xFF];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x11F];
    unsigned char n678;                 // 0x678
    unsigned char n679;                 // 0x679
    unsigned char n67A;                 // 0x67A
    unsigned char n67B;                 // 0x67B
    unsigned char n67C;                 // 0x67C
    unsigned char n67D;                 // 0x67D
    char _unk0x67E[0x2];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x13F];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x27];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    int n7F0;                           // 0x7F0
    int n7F4;                           // 0x7F4
    float f7F8;                         // 0x7F8
    float f7FC;                         // 0x7FC
    float f800;                         // 0x800
    float f804;                         // 0x804
    float f808;                         // 0x808
    float f80C;                         // 0x80C
    float f810;                         // 0x810
    float f814;                         // 0x814
    unsigned char n818;                 // 0x818
    char _unk0x819[0x22F];
    void* pA48;                         // 0xA48
    unsigned char nA50;                 // 0xA50
    char _unk0xA51[0x7];
    unsigned char nA58;                 // 0xA58
    char _unk0xA59[0x3];
    int nA5C;                           // 0xA5C
    int nA60;                           // 0xA60
    int nA64;                           // 0xA64
    int nA68;                           // 0xA68
    int nA6C;                           // 0xA6C
    int nA70;                           // 0xA70
    int nA74;                           // 0xA74
    int nA78;                           // 0xA78
    int nA7C;                           // 0xA7C
    int nA80;                           // 0xA80
    int nA84;                           // 0xA84
    int nA88;                           // 0xA88
    char _unk0xA8C[0x4];
    unsigned char nA90;                 // 0xA90
    char _unk0xA91[0x27];
    int nAB8;                           // 0xAB8
    int nABC;                           // 0xABC
    unsigned char nAC0;                 // 0xAC0
    char _unk0xAC1[0xF];
    int nAD0;                           // 0xAD0
    int nAD4;                           // 0xAD4
    int nAD8;                           // 0xAD8
    int nADC;                           // 0xADC
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x27];
    unsigned char nB08;                 // 0xB08
    char _unk0xB09[0x27];
    int nB30;                           // 0xB30
    int nB34;                           // 0xB34
    unsigned char nB38;                 // 0xB38
    char _unk0xB39[0x7];
    unsigned char nB40;                 // 0xB40
    char _unk0xB41[0x27];
    void* pB68;                         // 0xB68
    unsigned char nB70;                 // 0xB70
    char _unk0xB71[0x3];
    int nB74;                           // 0xB74
    unsigned char nB78;                 // 0xB78
};
struct Object_1415D9970_1
{
    void* p00;                          // 0x00
};
struct Object_1415D9970_2
{
    long long _unk0x00[1];
};

extern char g_0000000145C841F8[];   // 0x0000000145C841F8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_0000000140894C60(Object_140894C60*, void*, void*);   // 0x0000000140894C60
void* Control_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001408CC820
bool GetRenderingToHD();   // 0x000000014158F0B0
void* Object_1415E8B70(Object_1415E6490*, void*, void*);   // 0x00000001415E6490

struct Temp_1415D9970_5
{
    int m0;
    int m1;
};
struct Temp_1415D9970_8
{
    int m0;
    int m1;
};

// 0x00000001415D9970
void* Object_1415DD900(Object_1415D9970* pArg1, void* pArg2, void* pArg3)
{
    Object_1415E8B70((Object_1415E6490*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C841F8;
    sub_0000000140385CB0((Object_140385CB0*)(&pArg1->n558));
    pArg1->n678 = 0;
    pArg1->n679 = 0;
    pArg1->n67A = 0;
    pArg1->n67B = 0;
    pArg1->n67C = 0;
    pArg1->n67D = 0;
    void* pLocal1 = &pArg1->n680;
    sub_0000000140894C60((Object_140894C60*)pLocal1, pArg2, pArg1);
    InlineString16(&pArg1->n7C0);
    pArg1->n7E8 = 0;
    pArg1->n7EC = 1;
    pArg1->n7F0 = -1;
    pArg1->n7F4 = -1;
    pArg1->f7F8 = 1.0f;
    pArg1->f7FC = 1.0f;
    pArg1->f800 = 1.0f;
    pArg1->f804 = 0.5f;
    pArg1->f808 = 1.0f;
    pArg1->f80C = 1.0f;
    pArg1->f810 = 1.0f;
    pArg1->f814 = 1.0f;
    void* pLocal2 = &pArg1->n818;
    Control_14064A530((Object_1415B00B0*)pLocal2, pArg2, pArg1);
    __stosb((unsigned char*)(&pArg1->pA48), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA50), 0, 8);
    pArg1->nA58 = 0;
    pArg1->nA5C = 0;
    pArg1->nA60 = 0;
    pArg1->nA64 = 0;
    pArg1->nA68 = 255;
    pArg1->nA6C = -1;
    pArg1->nA70 = -1;
    pArg1->nA74 = -1;
    pArg1->nA78 = -1;
    pArg1->nA7C = -1;
    pArg1->nA80 = -1;
    pArg1->nA84 = -1;
    pArg1->nA88 = 255;
    InlineString16(&pArg1->nA90);
    pArg1->nAB8 = 14;
    pArg1->nABC = -1;
    __stosb((unsigned char*)(&pArg1->nAC0), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->nAC0));
    pArg1->nAD0 = 255;
    pArg1->nAD4 = 255;
    pArg1->nAD8 = 255;
    pArg1->nADC = 255;
    InlineString16(&pArg1->nAE0);
    InlineString16(&pArg1->nB08);
    pArg1->nB30 = 0;
    pArg1->nB34 = 0;
    pArg1->nB38 = 1;
    void* pLocal3 = &pArg1->nB40;
    int nLocal4;
    String_143E5C680(pLocal3, (void const*)"click", (unsigned long long)Allocator_143E5C680(&nLocal4));
    pArg1->pB68 = 0;
    pArg1->nB70 = 0;
    pArg1->nB74 = 1;
    sub_000000014041BE00(&pArg1->nB78);
    void* pLocal7;
    if (GetRenderingToHD())
    {
        pLocal7 = (void*)&(const Temp_1415D9970_5&)Temp_1415D9970_5{ (int)(-4), (int)(4) };
    }
    else
    {
        pLocal7 = (void*)&(const Temp_1415D9970_8&)Temp_1415D9970_8{ (int)(-2), (int)(2) };
    }
    Object_1415D9970_1* pLocal10 = (Object_1415D9970_1*)pLocal7;
    *(Object_1415D9970_2*)&pArg1->pA48 = *(Object_1415D9970_2*)&pLocal10->p00;
    if (sub_0000000140336790())
    {
        pArg1->n458 = 1;
    }
    return pArg1;
}
