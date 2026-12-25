// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001415B2F50(D2AssertSite*, const char*, ...);   // 0x00000001415B2F50
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001415B2F50(&site, message); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14106F570;
struct Object_14107AEE0;
struct Object_142D760C0;
struct Object_142D760C0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB7];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
};
struct Object_14106F570
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xB7];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
bool sub_000000014106F570(Object_14106F570*);   // 0x000000014106F570
bool sub_000000014107AEE0(Object_14107AEE0*, int);   // 0x000000014107AEE0
void sub_00000001410F3EC0(void*, void*);   // 0x00000001410F3EC0
void sub_0000000142D8AD00(void*, void*);   // 0x0000000142D8AD00
void sub_0000000142D8AD70(void*, void*);   // 0x0000000142D8AD70
void sub_0000000142D8ADE0(void*, void*);   // 0x0000000142D8ADE0
void sub_0000000142D8AE50(void*, void*);   // 0x0000000142D8AE50
int sub_0000000142D9B650(void*, int, int);   // 0x0000000142D9B650
void* sub_0000000142D9B690(void*, void*, int);   // 0x0000000142D9B690
bool sub_0000000142D9B6D0(void*, unsigned char, int);   // 0x0000000142D9B6D0
int sub_0000000142D9BF30(void*, int);   // 0x0000000142D9BF30
void* sub_0000000142D9BF60(void*, int);   // 0x0000000142D9BF60

// 0x0000000142D760C0
void sub_0000000142D760C0(Object_14106F570* pArg1, Object_142D760C0* pArg2)
{
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT_TEXT_MESSAGE(Byte(sub_000000014106F570(pArg1)) != Byte(0) && Byte(sub_000000014106F570(pArg1)) != Byte(1), "GetLoadingState() != LoadState::Loading && GetLoadingState() != LoadState::Uploading", "Swap is not atomic. Can only be safely called if no one else is modifying this TextureData.");
    sub_00000001410F3EC0(&pArg1->n38, &pArg2->n38);
    sub_0000000142D8AD70(&pArg1->n08, &pArg2->n08);
    sub_00000001403390D0(&pArg1->n10, &pArg2->n10);
    sub_0000000142D8ADE0(&pArg1->nF8, &pArg2->nF8);
    sub_0000000142D8AD00(&pArg1->n18, &pArg2->n18);
    sub_0000000140867AD0(&pArg1->n20, &pArg2->n20);
    void* pLocal1 = &pArg1->nF0;
    void* pLocal2 = &pArg2->nF0;
    void* pLocal3 = &pArg1->nF0;
    sub_0000000142D9B690(pLocal1, sub_0000000142D9B690(pLocal2, sub_0000000142D9BF60(pLocal3, 5), 5), 5);
    void* pLocal4 = &pArg1->n30;
    void* pLocal5 = &pArg2->n30;
    void* pLocal6 = &pArg1->n30;
    sub_0000000142D9B650(pLocal4, sub_0000000142D9B650(pLocal5, sub_0000000142D9BF30(pLocal6, 5), 5), 5);
    void* pLocal7 = &pArg1->n34;
    void* pLocal8 = &pArg2->n34;
    void* pLocal9 = &pArg1->n34;
    sub_0000000142D9B650(pLocal7, sub_0000000142D9B650(pLocal8, sub_0000000142D9BF30(pLocal9, 5), 5), 5);
    void* pLocal10 = &pArg1->n04;
    void* pLocal11 = &pArg2->n04;
    Object_14107AEE0* pLocal12 = (Object_14107AEE0*)(&pArg1->n04);
    sub_0000000142D9B6D0(pLocal10, sub_0000000142D9B6D0(pLocal11, sub_000000014107AEE0(pLocal12, 5), 5), 5);
    sub_0000000142D8AE50(&pArg1->n100, &pArg2->n100);
}
