// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403423E0;
struct Object_1403424B0;
struct Object_140346AF0;
struct Object_1403426F0;
struct Object_1403426F0_1;
struct Object_1403426F0_2;
struct Object_1403426F0_3;
struct Object_1403426F0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[97];
};
struct Object_1403426F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403426F0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1403426F0_3
{
    int n00;                            // 0x00
};

struct Object_140342510
{
    void* sub_0000000140342510();   // 0x0000000140342510
    void* _unk0x00[1];
};
struct Object_140342460
{
    int sub_0000000140342460();   // 0x0000000140342460
    void* _unk0x00[1];
};
extern char g_0000000149D2B570[];   // 0x0000000149D2B570
extern char g_0000000149D2B630[];   // 0x0000000149D2B630
extern void* g_0000000149D2B640;   // 0x0000000149D2B640
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
int sub_00000001403423E0(Object_1403423E0*);   // 0x00000001403423E0
unsigned short sub_0000000140342440(void*);   // 0x0000000140342440
void* sub_00000001403424B0(Object_1403424B0*, unsigned int);   // 0x00000001403424B0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_0000000140346AF0(Object_140346AF0*);   // 0x0000000140346AF0
int sub_0000000142A18C20(void*, void*, int);   // 0x0000000142A18C20
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403426F0
void sub_00000001403426F0(void* pArg1)
{
    if (sub_000000014033AD00(g_0000000149D2B630) && sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570))
    {
        Object_1403426F0 tLocal1;
        tLocal1.n00 = sub_0000000140342440(pArg1);
        if (sub_0000000140342440(pArg1) < 20)
        {
            unsigned short nLocal2 = 4;
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
            D2_ASSERT_TEXT((unsigned int)sub_00000001403423E0((Object_1403423E0*)pArg1) < 0xFFFF, "message.GetSize() < 0xFFFF");
            tLocal1.n02 = (unsigned short)sub_00000001403423E0((Object_1403423E0*)pArg1);
            memcpy(&tLocal1.n04, ((Object_140342510*)pArg1)->sub_0000000140342510(), (unsigned long long)(&((Object_1403426F0_1*)((unsigned long long)(unsigned int)tLocal1.n02))->n00));
            sub_0000000142A18C20(g_0000000149D2B640, &tLocal1, tLocal1.n02 + nLocal2);
            return;
        }
        unsigned short nLocal3 = 6;
        *(int*)((char*)&tLocal1 + 2) = sub_00000001403423E0((Object_1403423E0*)pArg1);
        sub_0000000142A18C20(g_0000000149D2B640, &tLocal1, nLocal3);
        if (sub_00000001403423E0((Object_1403423E0*)pArg1))
        {
            unsigned int nLocal4 = ((Object_140342460*)pArg1)->sub_0000000140342460();
            unsigned int nLocal5 = 0;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                Object_1403426F0_2* pLocal6 = (Object_1403426F0_2*)sub_00000001403424B0((Object_1403424B0*)pArg1, nLocal5);
                unsigned int nLocal7 = 0;
                while (nLocal7 < pLocal6->n08)
                {
                    int nLocal8 = pLocal6->n08 - nLocal7;
                    int nLocal9 = 0x40000;
                    int nLocal10 = ((Object_1403426F0_3*)sub_0000000140344000(&nLocal9, &nLocal8))->n00;
                    if (sub_0000000142A18C20(g_0000000149D2B640, (char*)pLocal6->p00 + nLocal7, nLocal10) == 2)
                    {
                        return;
                    }
                    nLocal7 += nLocal10;
                }
            }
        }
    }
}
