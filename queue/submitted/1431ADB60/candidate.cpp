// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_142E77BF0_10;
struct Object_142E77BF0_4;
struct Object_143189260;
struct Object_143199D70;
struct sub_0000000142E707A0_Record;
struct Object_1431ADB60;
struct Object_1431ADB60_1;
struct Object_1431ADB60_2;
struct Object_1431ADB60_3;
struct Object_1431ADB60_4;
struct Object_1431ADB60_5;
struct Object_1431ADB60_3
{
    long long _unk0x00[1];
};
struct Object_1431ADB60
{
    void* p00;                          // 0x00
    char _unk0x08[0x1B8];
    Object_1431ADB60_3 a1C0[1];
};
struct Object_1431ADB60_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1431ADB60_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431ADB60_4
{
    long long _unk0x00[7];
};
struct Object_1431ADB60_5
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Interface_1431ADB60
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
    virtual void vf31(void*, int, int, int, void*);
};

extern char g_000000014804C288[];   // 0x000000014804C288
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void* sub_0000000143189260(Object_143189260*);   // 0x0000000143189260
void sub_0000000143197090(void*, void*);   // 0x0000000143197090
void* sub_0000000143199690(void*);   // 0x0000000143199690
void sub_00000001431997D0(void*);   // 0x00000001431997D0
void* sub_0000000143199810(void*);   // 0x0000000143199810
void* sub_0000000143199D70(Object_143199D70*, int);   // 0x0000000143199D70
void* sub_000000014319A4F0(void*);   // 0x000000014319A4F0
int sub_000000014319A600(void*);   // 0x000000014319A600
// iblis: differs the caller keeps 4 bytes

// 0x00000001431ADB60
void* sub_00000001431ADB60(Object_1431ADB60* pArg1)
{
    sub_0000000143189260((Object_143189260*)pArg1);
    pArg1->p00 = g_000000014804C288;
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < 3; ++nLocal1)
    {
        void* pLocal2 = &((Object_1431ADB60_1*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8;
        void* pLocal3 = ((Object_1431ADB60_2*)sub_0000000142B782F0())->p10;
        void* pLocal4;
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_liquid_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal4), (void*)"Popcorn Liquid", pLocal3, (Object_142E77BF0_4*)pLocal2, &pArg1->a1C0[nLocal1])), "CreateDescriptorTable(\"Popcorn Liquid\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &m_descriptorTable[frame])");
        Object_1431ADB60_4 tLocal5;
        sub_0000000143199690(&tLocal5);
        void* pLocal6 = sub_0000000142D9F710();
        sub_0000000143197090(&tLocal5, &((Object_1431ADB60_5*)sub_0000000143199810(sub_0000000143199D70((Object_143199D70*)pLocal6, nLocal1)))->n38);
        void* pLocal7 = ((Object_1431ADB60_2*)sub_0000000142B782F0())->p10;
        ((Interface_1431ADB60*)pLocal7)->vf31((void*)(*(long long*)((char*)pArg1 + (long long)nLocal1 * 8 + 448)), 0, 0, sub_000000014319A600(&tLocal5), sub_000000014319A4F0(&tLocal5));
        sub_00000001431997D0(&tLocal5);
    }
    return pArg1;
}
