// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14354BF10;
struct Object_14354BF10_1;
struct Object_14354BF10_2;
struct Object_14354BF10_3;
struct Object_14354BF10_4;
struct Object_14354BF10_5;
struct Object_14357FEA0_1;
struct Object_14357FEA0_2;
struct Object_14357FEA0_3;
struct Object_1435CB8C0;
struct Object_14354BF10_5
{
    char _unk0x00[0x28];
};
struct Object_14354BF10_4
{
    char _unk0x00[0x28];
};
struct Object_14354BF10_3
{
    char _unk0x00[0x28];
};
struct Object_14354BF10_2
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_14354BF10_1
{
    Object_14354BF10** p00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_14357FEA0_1* p30;                // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned int n44;                       // 0x44
    Object_1435CB8C0* p48;                  // 0x48
    unsigned char isSpanRead;               // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
    char _unk0x58[0x10];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    Object_1435CB8C0* p78;                  // 0x78
};
struct Object_14354BF10
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x5E7];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x167];
    Object_14354BF10_2* p9F8;               // 0x9F8
    char _unk0xA00[0x8];
    void* pA08;                             // 0xA08
    char _unk0xA10[0xA0];
    void* pAB0;                             // 0xAB0
    void* pAB8;                             // 0xAB8
};

void* sub_00000001405030E0(void*, void*);   // 0x00000001405030E0
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int sub_000000014354D830(int, int);   // 0x000000014354D830
bool sub_000000014357FE00(void*, unsigned char, void*, int);   // 0x000000014357FE00
unsigned char sub_000000014357FEA0(long long, Object_14357FEA0_3*, void*, Object_14357FEA0_2*, Object_14357FEA0_1*, void*, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x000000014357FEA0
unsigned char sub_00000001435802B0(void*, int, Object_1435CB8C0*, int, void*, char*, unsigned char, unsigned char, void*, void*, unsigned char, void*, void*, void*);   // 0x00000001435802B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014354BF10
bool sub_000000014354BF10(Object_14354BF10_1* read)
{
    Object_14354BF10* pLocal1 = *read->p00;
    unsigned char nLocal2 = 0;
    bool bLocal3 = pLocal1->p9F8->Slot1();
    unsigned char nLocal4 = *(unsigned char*)sub_00000001405030E0(&read->n18, &bLocal3);
    unsigned char nLocal5 = sub_000000014354D830(read->n54, 1) == 1 ? true : false;
    unsigned char skipHashVerification = sub_000000014354D830(read->n54, 2) == 2 ? true : false;
    if (read->n28 == 1)
    {
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
        D2_ASSERT_TEXT(read->n40 == read->n38, "read->alignedCSpan.offset == read->alignedESpan.offset");
#line 544 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
        D2_ASSERT_TEXT(read->n44 == read->n3C, "read->alignedCSpan.size == read->alignedESpan.size");
#line 545 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
        D2_ASSERT(skipHashVerification || !read->isSpanRead);
        if (!skipHashVerification && !sub_000000014357FE00(&read->n08, nLocal4, read->p78, read->n3C))
        {
            nLocal2 = 8;
            Object_14354BF10_3 tLocal6;
            sub_000000014354D430(&tLocal6, &read->n08);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp", 555, (char const*)"Unencoded data failed hash validation during file read. E-Key: %s", &tLocal6);
        }
        if (read->p78 != read->p48 && Byte(nLocal2) == Byte(0))
            memcpy(read->p48, (const void*)read->p78, read->n44);
    }
    else if (read->isSpanRead)
    {
        nLocal2 = sub_000000014357FEA0((long long)read->p48, (Object_14357FEA0_3*)(&read->n40), read->p78, (Object_14357FEA0_2*)(&read->n38), read->p30, read->p68, nLocal5, pLocal1->pAB0, pLocal1->pAB8, !skipHashVerification ? true : false, &pLocal1->n890, pLocal1->pA08);
        if (Byte(nLocal2) != Byte(0))
        {
            Object_14354BF10_4 tLocal7;
            sub_000000014354D430(&tLocal7, &read->n08);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp", 585, (char const*)"Decode failed for span read. Span: { %u, %u }, E-Key: %s", read->n40, read->n44, &tLocal7);
        }
    }
    else
    {
        nLocal2 = sub_00000001435802B0(read->p48, read->n44, read->p78, read->n3C, &read->n08, (char*)read->p20, nLocal4, nLocal5, pLocal1->pAB0, pLocal1->pAB8, !skipHashVerification ? true : false, &pLocal1->n890, pLocal1->pA08, read->p68);
        if (Byte(nLocal2) != Byte(0))
        {
            Object_14354BF10_5 tLocal8;
            sub_000000014354D430(&tLocal8, &read->n08);
            if (0 != 1)
                LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp", 610, (char const*)"Decode failed for file read. E-Key: %s", &tLocal8);
        }
    }
    if (Byte(nLocal2) == Byte(8))
        sub_0000000143532BF0(&pLocal1->n2A8, (void*)"read_file.decode.corrupt", (void*)1, 1.0f);
    else if (Byte(nLocal2) != Byte(0))
        sub_0000000143532BF0(&pLocal1->n2A8, (void*)"read_file.decode.failure", (void*)1, 1.0f);
    return *(bool*)&nLocal2;
}
