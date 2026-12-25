// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140503740;
struct Object_1404F9370;
struct Object_1404F9370_1;
struct Object_1404F9370_2;
struct Object_1404F9370_3;
struct Object_1404F9370_4;
struct Object_1404F9370_5;
struct Object_1404F9370_3;
struct Object_1404F9370_7;
struct Object_1404F9370_2
{
    char _unk0x00[0x43];
};
#pragma pack(push, 1)
struct Object_1404F9370
{
    char _unk0x00[0x5];
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned char n0F;                  // 0x0F
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    Object_1404F9370_2 a15[1];
};
#pragma pack(pop)
struct Object_1404F9370_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};
struct Object_1404F9370_3
{
    char _unk0x00[0x10];
};
struct Object_1404F9370_4
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1404F9370_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    int n0E;                            // 0x0E
    int n12;                            // 0x12
    char n16;                           // 0x16
    char n17;                           // 0x17
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    int n1E;                            // 0x1E
    int n22;                            // 0x22
    int n26;                            // 0x26
    unsigned char n2A;                  // 0x2A
    int n2B;                            // 0x2B
    int n2F;                            // 0x2F
    unsigned char n33;                  // 0x33
};
#pragma pack(pop)
struct Object_1404F9370_7
{
    long long _unk0x00[12];
};

extern char g_0000000149D6D180[];   // 0x0000000149D6D180
void* sub_00000001404F9310(void*, void*);   // 0x00000001404F9310
void* sub_0000000140503740(Object_140503740*, void*, void*, void*);   // 0x0000000140503740
void* sub_0000000140504CC0(void*, unsigned short, int, int, int, int, int, int, unsigned char, int, unsigned char, unsigned short, unsigned short, int, unsigned char, unsigned char, unsigned char, int, int, int, unsigned char, int, int, void*);   // 0x0000000140504CC0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001404F9370
void Handle_SCMD_CREATEMISSILE(void* pArg1)
{
    Object_1404F9370* pLocal1 = (Object_1404F9370*)pArg1;
    unsigned char nLocal2 = pLocal1->n14;
#line 3899 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nLocal2 <= 5, "bCount <= MAX_PACKED_MISSILES");
    Object_1404F9370_1 tLocal3;
    tLocal3.n00 = pLocal1->n05;
    int nLocal4 = pLocal1->n09;
    unsigned short nLocal5 = pLocal1->n0D;
    int nLocal6 = pLocal1->n10;
    unsigned char nLocal7 = pLocal1->n0F;
    unsigned short nLocal8 = 0;
    for (; nLocal8 < nLocal2; ++nLocal8)
    {
        Object_1404F9370_5* pLocal9 = (Object_1404F9370_5*)(&pLocal1->a15[nLocal8]);
        Object_1404F9370_4 tLocal10;
        *(Object_1404F9370_3*)(&tLocal3.n04) = *(Object_1404F9370_3*)sub_00000001404F9310(&tLocal10, &pLocal9->n33);
        Object_1404F9370_3 tLocal11;
        tLocal11 = *(Object_1404F9370_3*)(&tLocal3.n04);
        Object_1404F9370_7 tLocal12;
        sub_0000000140503740((Object_140503740*)g_0000000149D6D180, sub_0000000140504CC0(&tLocal12, nLocal5, pLocal9->n0E, pLocal9->n12, pLocal9->n16 + pLocal9->n0E, pLocal9->n17 + pLocal9->n12, pLocal9->n00, pLocal9->n04, pLocal9->n08, pLocal9->n09, pLocal9->n0D, pLocal9->n1A, pLocal9->n18, nLocal6, nLocal7, pLocal9->n1C, pLocal9->n1D, pLocal9->n1E, pLocal9->n22, pLocal9->n26, pLocal9->n2A, pLocal9->n2B, pLocal9->n2F, &tLocal11), &tLocal3, &nLocal4);
    }
}
