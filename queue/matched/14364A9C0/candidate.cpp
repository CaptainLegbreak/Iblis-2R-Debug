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

struct Object_14364A9C0;
struct Object_14364A9C0_1;
struct Object_14364A9C0_2;
struct Object_14364A9C0_3;
struct Object_14364A9C0_4;
struct Object_14364A9C0_4
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_14364A9C0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};
struct Object_14364A9C0_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_14364A9C0_1
{
    char _unk0x00[0x28];
    Object_14364A9C0_2* p28;                // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                      // 0x50
};
struct Object_14364A9C0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};

int sub_000000014364B380(void*);   // 0x000000014364B380
void sub_000000014364B3C0(int*, int);   // 0x000000014364B3C0
void* sub_000000014364CE00(void*, void*);   // 0x000000014364CE00
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014364A9C0
void sub_000000014364A9C0(Object_14364A9C0_1* pArg1, void* pArg2)
{
    Object_14364A9C0* pLocal1 = (Object_14364A9C0*)sub_000000014364D3E0(pArg1->p28);
    Object_14364A9C0_3* pLocal2 = (Object_14364A9C0_3*)sub_000000014364D3D0(&pArg1->p28->n1C);
    void* pLocal3 = &pArg1->n50;
    Object_14364A9C0_4* lruEntryLocation = (Object_14364A9C0_4*)sub_000000014364CE00(pLocal3, pArg2);
#line 1154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    if (!BC_VERIFIED(lruEntryLocation, "lruEntryLocation"))
    {
        LogWrite((char const*)"cascLRU", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x484, (char const*)"Expected `key` inside lru map during update.");
        return;
    }
    if (sub_000000014364B380(&pLocal1->n14) == lruEntryLocation->n0C)
        return;
    Object_14364A9C0_3* pLocal4 = &pLocal2[(unsigned long long)lruEntryLocation->n0C];
    unsigned int nLocal5 = sub_000000014364B380(&pLocal4->n00);
    unsigned int nLocal6 = sub_000000014364B380(&pLocal4->n04);
    Object_14364A9C0_3* pLocal7 = &pLocal2[(unsigned long long)nLocal6];
    sub_000000014364B3C0((int*)(&pLocal7->n00), nLocal5);
    if (nLocal5 != -1)
    {
        Object_14364A9C0_3* pLocal8 = &pLocal2[(unsigned long long)nLocal5];
        sub_000000014364B3C0((int*)(&pLocal8->n04), nLocal6);
    }
    else
        sub_000000014364B3C0((int*)(&pLocal1->n18), nLocal6);
    unsigned int nLocal9 = sub_000000014364B380(&pLocal1->n14);
    Object_14364A9C0_3* pLocal10 = &pLocal2[(unsigned long long)nLocal9];
    sub_000000014364B3C0((int*)(&pLocal4->n00), nLocal9);
    sub_000000014364B3C0((int*)(&pLocal1->n14), lruEntryLocation->n0C);
    sub_000000014364B3C0((int*)(&pLocal10->n04), lruEntryLocation->n0C);
    sub_000000014364B3C0((int*)(&pLocal4->n04), -1);
}
