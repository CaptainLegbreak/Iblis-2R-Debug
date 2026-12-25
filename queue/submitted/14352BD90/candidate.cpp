// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class Byte : unsigned char {};
struct Object_14352BD90;
struct Object_14352BD90_1;
struct Object_14352BD90_2;
struct Object_14352BD90_3;
struct Object_14352BD90_4;
struct Object_14352BD90_5;
struct Object_14354EA80;
struct Object_143563520;
struct Object_143563520_1;
struct Object_14352BD90_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*, int, void*);
};
struct Object_14352BD90_3
{
    void* _unk0x00[3];
};
struct Object_14352BD90_2
{
    void* _unk0x00[3];
};
struct Object_14352BD90_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_14352BD90_4
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x13];
    Object_14352BD90_1 t1C;                 // 0x1C
    char _unk0x2C[0x4C];
};
#pragma pack(pop)
struct Object_14352BD90
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x5CF];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x167];
    Object_14352BD90_5* p9F8;               // 0x9F8
};

extern Object_14352BD90_1 g_000000014820EFB0;   // 0x000000014820EFB0
int sub_00000001434DD230(int, int);   // 0x00000001434DD230
int sub_00000001434DED90(int, int);   // 0x00000001434DED90
void* sub_000000014352FB30(void*, void*);   // 0x000000014352FB30
void* sub_000000014352FE70(void*, void*, void*);   // 0x000000014352FE70
int sub_0000000143530880(void*);   // 0x0000000143530880
void sub_0000000143532E80(void*);   // 0x0000000143532E80
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352BD90
unsigned char sub_000000014352BD90(Object_14352BD90* tact, Object_143563520** pArg2, int nArg3, Object_14352BD90_4* pArg4, int nArg5)
{
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 501, (char const*)"Unable to acquire file paths meta data. Invalid tact instance.");
        return 3;
    }
    if (nArg3 == 0)
        return 0;
    unsigned char nLocal1 = sub_00000001434DD230(nArg5, 2) == 2 ? true : false;
    Object_14352BD90_1* pLocal2 = nullptr;
    Object_14352BD90_2 tLocal3;
    Object_14352BD90_3 tLocal4;
    sub_000000014352FB30(&tLocal4, sub_000000014352FE70(&tLocal3, &tact, &pLocal2));
    if (nLocal1)
    {
        int nLocal5 = (int)((unsigned long long)(unsigned int)nArg3 * 16);
        pLocal2 = (Object_14352BD90_1*)sub_000000014354EA80((Object_14354EA80*)(&tact->n890), nLocal5);
    }
    else
        sub_0000000143532E80(&tLocal4);
    for (unsigned int nLocal6 = 0; nLocal6 < nArg3; ++nLocal6)
    {
        Object_143563520* pLocal7 = pArg2[(unsigned long long)nLocal6];
        Object_14352BD90_4* pLocal8 = &pArg4[(unsigned long long)nLocal6];
        unsigned char nLocal9 = sub_0000000143563520((Object_143563520_1**)(&tact->n2C0), pLocal7, &pLocal8->n08, 1);
        if (Byte(nLocal9) == Byte(0))
        {
            pLocal8->n00 = sub_00000001434DED90(nArg5, 1);
            if (nLocal1)
                pLocal2[(unsigned long long)nLocal6] = pLocal8->t1C;
        }
        else if (Byte(nLocal9) == Byte(6))
        {
            pLocal8->n00 = 0;
            if (nLocal1)
                pLocal2[(unsigned long long)nLocal6] = g_000000014820EFB0;
        }
        else
        {
            unsigned char nLocal10 = nLocal9;
            sub_0000000143530880(&tLocal4);
            return nLocal10;
        }
    }
    if (!nLocal1)
    {
        unsigned char nLocal11 = 0;
        sub_0000000143530880(&tLocal4);
        return nLocal11;
    }
    bool bLocal12 = tact->p9F8->Slot8(pLocal2, nArg3, pArg4);
    sub_0000000143530880(&tLocal4);
    return bLocal12;
}
