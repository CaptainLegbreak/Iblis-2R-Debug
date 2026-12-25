// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143647A80;
struct Object_143647A80_1;
struct Object_143647A80_2;
struct Object_143648DA0;
struct Object_143649320;
struct Object_143647A80_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143647A80_1
{
    char _unk0x00[0x100];
};
struct Object_143647A80
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_143648DA0
{
    int sub_0000000143648DA0();   // 0x0000000143648DA0
    Object_143647A80* p00;                  // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x50];
    unsigned char n80;                      // 0x80
};

extern void* g_0000000148245720;   // 0x0000000148245720
void* sub_00000001435AB4D0(void*, unsigned char*);   // 0x00000001435AB4D0
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
int sub_0000000143648FF0(void*);   // 0x0000000143648FF0
bool sub_0000000143649320(Object_143649320*);   // 0x0000000143649320
void sub_00000001436498E0(void*);   // 0x00000001436498E0
bool sub_0000000143649AC0(void*);   // 0x0000000143649AC0
int sub_000000014364B360(unsigned short*);   // 0x000000014364B360
void* sub_000000014364D3E0(void*);   // 0x000000014364D3E0
void* sub_000000014364D990(void*, void*);   // 0x000000014364D990
void* sub_000000014364DAC0(void*, void*);   // 0x000000014364DAC0
void sub_000000014364DC50(void*);   // 0x000000014364DC50
void sub_000000014364E1E0(void*);   // 0x000000014364E1E0
void* sub_000000014364E5B0(void*);   // 0x000000014364E5B0
void sub_0000000143661410(void*);   // 0x0000000143661410
bool sub_0000000143661F30(void*, void*, void*);   // 0x0000000143661F30
// iblis: differs this caller does not show the class behind the pointer
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143647A80
int sub_0000000143647A80(Object_143648DA0* pArg1)
{
    void* pLocal1;
    sub_000000014364DAC0(&pLocal1, &pArg1->n80);
    if (!pArg1->p08)
    {
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp"
        D2_ASSERT_TEXT(sub_00000001435AB7C0(&pArg1->p20, &g_0000000148245720), "m_lruTableOp == aioInvalidAsyncOp");
        int nLocal2 = pArg1->sub_0000000143648DA0();
        sub_000000014364DC50(&pLocal1);
        return nLocal2;
    }
    void* pLocal3;
    sub_000000014364D990(&pLocal3, pArg1);
    do
    {
        void* pLocal4 = pArg1->p20;
        void* pLocal5 = sub_000000014364E5B0(pArg1->p00->pA28);
        unsigned int nLocal6;
        bool bLocal7 = sub_0000000143661F30(pLocal5, pLocal4, &nLocal6);
        pArg1->p20 = g_0000000148245720;
        sub_0000000143661410(&pArg1->n18);
        if (Byte(bLocal7) != Byte(0))
        {
            if (Byte(bLocal7) == Byte(6) || Byte(bLocal7) == Byte(4))
                sub_000000014364E1E0(&pLocal3);
            else
            {
                Object_143647A80_1 tLocal8;
                sub_00000001435AB4D0(&tLocal8, (unsigned char*)(&bLocal7));
                LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 236, (char const*)"Failed to read in LRU table from disk. Error (%u): %s", bLocal7, &tLocal8);
            }
        }
        Object_143647A80_2* pLocal9 = (Object_143647A80_2*)sub_000000014364D3E0(pArg1->p28);
        if ((unsigned short)sub_000000014364B360((unsigned short*)(&pLocal9->n00)) != 1 || nLocal6 < 28)
            sub_000000014364E1E0(&pLocal3);
        else if (!sub_0000000143649320((Object_143649320*)pArg1))
            sub_000000014364E1E0(&pLocal3);
    } while (!pArg1->p08 && sub_0000000143649AC0(pArg1));
    sub_00000001436498E0(pArg1);
    if (pArg1->p08)
    {
        int nLocal10 = sub_0000000143648FF0(pArg1);
        sub_000000014364DC50(&pLocal1);
        return nLocal10;
    }
    int nLocal11 = pArg1->sub_0000000143648DA0();
    sub_000000014364DC50(&pLocal1);
    return nLocal11;
}
