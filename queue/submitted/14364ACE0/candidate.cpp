// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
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

struct Object_14364ACE0;
struct Object_14364ACE0_1;
struct Object_14364ACE0_2;
struct Object_14364ACE0_3;
struct Object_14364ACE0_4;
struct Object_14364ACE0_5;
struct Object_14364ACE0_6;
struct Object_14364ACE0_6
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_14364ACE0_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_14364ACE0_4
{
    char _unk0x00[0x14];
};
struct Object_14364ACE0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
};
struct Object_14364ACE0_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_14364ACE0_1
{
    char _unk0x00[0x28];
    Object_14364ACE0_2* p28;                // 0x28
    Object_14364ACE0_4* p30;                // 0x30
    char _unk0x38[0x18];
    unsigned char n50;                      // 0x50
};
struct Object_14364ACE0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_000000014364B380(void*);   // 0x000000014364B380
void sub_000000014364B3C0(int*, int);   // 0x000000014364B3C0
void* sub_000000014364CE00(void*, void*);   // 0x000000014364CE00
void* sub_000000014364D3D0(void*);   // 0x000000014364D3D0
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014364ACE0
void sub_000000014364ACE0(Object_14364ACE0_1* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    Object_14364ACE0* pLocal1 = (Object_14364ACE0*)sub_000000014364D3E0(pArg1->p28);
    Object_14364ACE0_3* pLocal2 = (Object_14364ACE0_3*)sub_000000014364D3D0(&pArg1->p28->n1C);
    void* pLocal3 = sub_000000014364D3D0(pArg1->p30);
    Object_14364ACE0_3* pLocal4 = &pLocal2[(unsigned long long)nArg2];
    if (sub_000000014364B380(&pLocal1->n14) == nArg2)
    {
        unsigned int nLocal5 = sub_000000014364B380(&pLocal4->n00);
        sub_000000014364B3C0((int*)(&pLocal1->n14), nLocal5);
        if (nLocal5 != -1)
        {
            Object_14364ACE0_3* pLocal6 = &pLocal2[(unsigned long long)nLocal5];
            sub_000000014364B3C0((int*)(&pLocal6->n04), -1);
        }
        else
            sub_000000014364B3C0((int*)(&pLocal1->n18), -1);
    }
    else
    {
        unsigned int nLocal7 = sub_000000014364B380(&pLocal4->n00);
        unsigned int nLocal8 = sub_000000014364B380(&pLocal4->n04);
        Object_14364ACE0_3* pLocal9 = &pLocal2[(unsigned long long)nLocal8];
        sub_000000014364B3C0((int*)(&pLocal9->n00), nLocal7);
        if (nLocal7 != -1)
        {
            Object_14364ACE0_3* pLocal10 = &pLocal2[(unsigned long long)nLocal7];
            sub_000000014364B3C0((int*)(&pLocal10->n04), nLocal8);
        }
        else
            sub_000000014364B3C0((int*)(&pLocal1->n18), nLocal8);
    }
    if ((void*)pLocal4 == (void*)((char*)pLocal3 - 20))
    {
        --pArg1->p30;
        return;
    }
    Object_14364ACE0_5* pLocal11 = (Object_14364ACE0_5*)((char*)pLocal3 - 20);
    void* pLocal12 = &pArg1->n50;
    Object_14364ACE0_6* pLocal13 = (Object_14364ACE0_6*)sub_000000014364CE00(pLocal12, &pLocal11->n08);
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
    if (!BC_VERIFIED(!nArg3 || pLocal13, "endKeyLocation"))
    {
        sub_00000001403361E0(pLocal4, (void*)20);
        LogWrite((char const*)"cascLRU", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x4FE, (char const*)"Expected `key` inside lru map during removal.");
        return;
    }
    else
    {
#line 1281 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        if (!BC_VERIFIED(nArg3 || !pLocal13, "!endKeyLocation"))
            LogWrite((char const*)"cascLRU", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 0x503, (char const*)"Did not expect `key` inside lru map during removal.");
    }
    memcpy(&pLocal4->n08, (const void*)(&pLocal11->n08), 9);
    unsigned int nLocal14 = sub_000000014364B380(&pLocal11->n00);
    unsigned int nLocal15 = sub_000000014364B380(&pLocal11->n04);
    sub_000000014364B3C0((int*)(&pLocal4->n00), nLocal14);
    sub_000000014364B3C0((int*)(&pLocal4->n04), nLocal15);
    if (nLocal15 == -1)
        sub_000000014364B3C0((int*)(&pLocal1->n14), nArg2);
    else
    {
        Object_14364ACE0_3* pLocal16 = &pLocal2[(unsigned long long)nLocal15];
        sub_000000014364B3C0((int*)(&pLocal16->n00), nArg2);
    }
    if (nLocal14 == -1)
        sub_000000014364B3C0((int*)(&pLocal1->n18), nArg2);
    else
    {
        Object_14364ACE0_3* pLocal17 = &pLocal2[(unsigned long long)nLocal14];
        sub_000000014364B3C0((int*)(&pLocal17->n04), nArg2);
    }
    if (pLocal13)
        pLocal13->n0C = nArg2;
    --pArg1->p30;
}
