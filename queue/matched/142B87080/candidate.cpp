// iblis: std:c++17
#include "D2Assert.h"
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };

struct Object_14033A3B0;
struct Object_14049AC60;
struct Object_14101ABE0;
struct Object_141024AF0;
struct Object_142CC1EC0;
struct Object_142CDFC90;
struct Object_142EBFFC0;
struct Object_142EF3F70_1;
struct Object_142EF4000_1;
struct Object_142EF4060;
struct Object_142F034F0_1;
struct Object_142B87080;
struct Object_142B87080_1;
struct Object_142B87080_2;
struct Object_142B87080_3;
struct Object_142B87080_4;
struct Object_142B87080_5;
struct Object_142B87080_6;
struct Object_142B87080_7;
struct Object_142B87080_8;
struct Object_142B87080_9;
struct Object_142B87080_10;
struct Object_142B87080_11;
struct Object_142B87080_12;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_142B87080
{
    char _unk0x00[0x2E40];
    Object_142B87080_2* p2E40;          // 0x2E40
};
struct Object_142B87080_1
{
    void* _unk0x00[2];
};
struct Object_142B87080_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x328];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x10BF];
    unsigned char n1408;                // 0x1408
    char _unk0x1409[0x7];
    unsigned char n1410;                // 0x1410
    char _unk0x1411[0x57];
    unsigned char n1468;                // 0x1468
};
struct Object_142B87080_3
{
    void* _unk0x00[2];
};
struct Object_142B87080_4
{
    void* _unk0x00[2];
};
struct Object_142B87080_5
{
    void* _unk0x00[2];
};
struct Object_142B87080_6
{
    void* _unk0x00[3];
};
struct Object_142B87080_8
{
    void* p00;                          // 0x00
};
struct List_142B87080_8
{
    Object_142B87080_8 a00[3];
};
struct Object_142B87080_7
{
    List_142B87080_8* p00;                          // 0x00
};
struct Object_142B87080_9
{
    unsigned char n00;                  // 0x00
};
struct Object_142B87080_10
{
    void* p00;                          // 0x00
};
struct Object_142B87080_12
{
    void* p00;                          // 0x00
};
struct List_142B87080_12
{
    Object_142B87080_12 a00[3];
};
struct Object_142B87080_11
{
    List_142B87080_12* p00;                          // 0x00
};
struct Interface_142B87080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
};
struct Interface_142B87080_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
};
struct Interface_142B87080_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};
struct Interface_142B87080_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
    virtual void* vf6(void*);
};
struct Interface_142B87080_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual bool vf42(void*, Temp);
};

extern unsigned char g_0000000147978AE7;   // 0x0000000147978AE7
extern void* g_000000014799DD58;   // 0x000000014799DD58
extern char g_00000001479BF868[];   // 0x00000001479BF868
extern char g_00000001479BF890[];   // 0x00000001479BF890
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014040E330(void*);   // 0x000000014040E330
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_00000001406BDC80(void*, void*);   // 0x00000001406BDC80
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_00000001410246B0(void*);   // 0x00000001410246B0
void* sub_00000001410246D0(void*);   // 0x00000001410246D0
long long sub_0000000141024820(char*);   // 0x0000000141024820
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
bool sub_00000001410251D0(void*);   // 0x00000001410251D0
void sub_000000014102B350(void*);   // 0x000000014102B350
void sub_0000000142C8E4C0(void*);   // 0x0000000142C8E4C0
void* sub_0000000142CA6040(void*, void*);   // 0x0000000142CA6040
void* sub_0000000142CC1EC0(Object_142CC1EC0*);   // 0x0000000142CC1EC0
void sub_0000000142CDFC90(Object_142CDFC90*, unsigned long long, void*);   // 0x0000000142CDFC90
void* sub_0000000142CFDD00(void*);   // 0x0000000142CFDD00
void sub_0000000142EBFFC0(Object_142EBFFC0*);   // 0x0000000142EBFFC0
void sub_0000000142EF3F70(Object_142EF3F70_1*);   // 0x0000000142EF3F70
void* sub_0000000142EF4000(Object_142EF4000_1*, void*);   // 0x0000000142EF4000
bool sub_0000000142EF4060(Object_142EF4060*);   // 0x0000000142EF4060
void Submit(Object_142F034F0_1*, void*, void*);   // 0x0000000142F034F0
bool sub_0000000143141ED0();   // 0x0000000143141ED0

namespace Renderer { void Flush(Object_142B87080* pArg1); }
// 0x0000000142B87080
void Renderer::Flush(Object_142B87080* pArg1)
{
    Object_142B87080_1 tLocal1;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal1), &pArg1->p2E40->n1408, g_0000000147978AE7);
    Object_142B87080_3 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_00000001479BF868, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal1));
    sub_000000014033AAB0(&tLocal2);
    Object_142B87080_4 tLocal3;
    sub_000000014101AC30(&tLocal3, &pArg1->p2E40->n1468, g_0000000147978AE7);
    Object_142B87080_5 tLocal4;
    ZoneScoped((Object_14033A3B0*)(&tLocal4), g_00000001479BF890, 1);
    sub_000000014102B350(&tLocal3);
    sub_000000014033AAB0(&tLocal4);
    Object_142B87080_6 tLocal5;
    sub_0000000142C8E4C0(&tLocal5);
    unsigned char nLocal6 = 0;
    sub_0000000142CDFC90((Object_142CDFC90*)(&tLocal5), (long long)sub_0000000142CFDD00(&pArg1->p2E40->n1410) * 3, &nLocal6);
    int nLocal7 = 0;
    for (; (void*)(long long)nLocal7 < sub_0000000142CFDD00(&pArg1->p2E40->n1410); ++nLocal7)
    {
        void* pLocal8 = &pArg1->p2E40->n1410;
        Object_142B87080_7* pLocal9 = (Object_142B87080_7*)sub_0000000142CA6040(pLocal8, (void*)(long long)nLocal7);
        int nLocal10 = 0;
        for (; (unsigned int)nLocal10 < 3; ++nLocal10)
        {
            Object_142B87080_8* pLocal11 = &pLocal9->p00->a00[nLocal10];
            int nLocal12 = nLocal7 * 3 + nLocal10;
            unsigned char nLocal13 = (unsigned char)sub_0000000142EF4060((Object_142EF4060*)pLocal11->p00);
            ((Object_142B87080_9*)sub_00000001406BDC80(&tLocal5, (void*)(long long)nLocal12))->n00 = nLocal13;
            if (((Object_142B87080_9*)sub_00000001406BDC80(&tLocal5, (void*)(long long)nLocal12))->n00)
            {
                void* pLocal14 = pLocal11->p00;
                void* pLocal15;
                sub_0000000142EF4000((Object_142EF4000_1*)pLocal14, &pLocal15);
                void* pLocal16 = (void*)sub_0000000141024820((char*)pArg1->p2E40);
                ((Interface_142B87080*)pLocal16)->vf8(sub_0000000141024630(pLocal11->p00));
            }
        }
    }
    void* pLocal17 = (void*)sub_0000000141024820((char*)pArg1->p2E40);
    void* pLocal18;
#line 7092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    BC_VERIFY_TEXT(sub_00000001410251D0(((Interface_142B87080_1*)pLocal17)->vf5(&pLocal18)), "m_prismContext->GetLoadingBundleCmdQueue()->Flush().Succeeded()");
    void* pLocal19 = (void*)sub_0000000141024820((char*)pArg1->p2E40);
    void* pLocal20;
#line 7093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    BC_VERIFY_TEXT(sub_00000001410251D0(((Interface_142B87080_2*)pLocal19)->vf6(&pLocal20)), "m_prismContext->GetLoadingBundleCmdQueue()->Finish().Succeeded()");
    sub_0000000143141ED0();
    void* pLocal21 = sub_0000000141024AF0((Object_141024AF0*)pArg1);
    void* pLocal22 = sub_00000001410246D0(pArg1->p2E40);
    void* pLocal23 = sub_00000001410246B0(pArg1->p2E40);
    Submit((Object_142F034F0_1*)pLocal21, pLocal23, pLocal22);
    void* pLocal24;
#line 7098 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    BC_VERIFY_TEXT(sub_00000001410251D0(((Interface_142B87080_3*)pArg1->p2E40->p18)->vf5(&pLocal24)), "m_prismContext->cmd_queue->Flush().Succeeded()");
    void* pLocal25;
#line 7099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    BC_VERIFY_TEXT(sub_00000001410251D0(((Interface_142B87080_3*)pArg1->p2E40->p18)->vf6(&pLocal25)), "m_prismContext->cmd_queue->Finish().Succeeded()");
#line 7100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    BC_VERIFY_TEXT(((Interface_142B87080_4*)pArg1->p2E40->p10)->vf42(((Object_142B87080_10*)sub_0000000142CC1EC0((Object_142CC1EC0*)pArg1->p2E40))->p00, *(Temp*)&g_000000014799DD58), "m_prismContext->device->WaitForFence(m_prismContext->CurrentFrame().fence)");
    sub_0000000142EBFFC0((Object_142EBFFC0*)(&pArg1->p2E40->n348));
    int nLocal26 = 0;
    for (; (void*)(long long)nLocal26 < sub_0000000142CFDD00(&pArg1->p2E40->n1410); ++nLocal26)
    {
        void* pLocal27 = &pArg1->p2E40->n1410;
        Object_142B87080_11* pLocal28 = (Object_142B87080_11*)sub_0000000142CA6040(pLocal27, (void*)(long long)nLocal26);
        int nLocal29 = 0;
        for (; (unsigned int)nLocal29 < 3; ++nLocal29)
        {
            Object_142B87080_12* pLocal30 = &pLocal28->p00->a00[nLocal29];
            int nLocal31 = nLocal26 * 3 + nLocal29;
            if (((Object_142B87080_9*)sub_00000001406BDC80(&tLocal5, (void*)(long long)nLocal31))->n00)
            {
                sub_0000000142EF3F70((Object_142EF3F70_1*)pLocal30->p00);
            }
        }
    }
    sub_000000014040E330(&tLocal5);
    sub_000000014101E2A0(&tLocal3);
    sub_00000001403AAEF0(&tLocal1);
}
