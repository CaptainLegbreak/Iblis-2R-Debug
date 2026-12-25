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
struct Object_143199B90;
struct Object_143199D70;
struct sub_0000000142E707A0_Record;
struct Object_143197850;
struct Object_143197850_1;
struct Object_143197850_2;
struct Object_143197850_3;
struct Object_143197850_4;
struct Object_143197850_5;
struct Object_143197850_6;
struct Object_143197850_7;
struct Object_143197850_8;
struct Object_143197850_9;
struct Object_143197850
{
    int n00;                            // 0x00
};
struct Object_143197850_7
{
    long long _unk0x00[1];
};
struct Object_143197850_1
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x57];
    Object_143197850_7 a1C0[1];
};
struct Object_143197850_2
{
    int n00;                            // 0x00
};
struct Object_143197850_3
{
    int n00;                            // 0x00
};
struct Object_143197850_4
{
    int n00;                            // 0x00
};
struct Object_143197850_5
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_143197850_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143197850_8
{
    long long _unk0x00[7];
};
struct Object_143197850_9
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Interface_143197850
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

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void* sub_00000001431671E0(void*);   // 0x00000001431671E0
bool sub_0000000143183650(void*, unsigned short);   // 0x0000000143183650
void sub_0000000143197090(void*, void*);   // 0x0000000143197090
void* sub_0000000143199690(void*);   // 0x0000000143199690
void sub_00000001431997D0(void*);   // 0x00000001431997D0
void* sub_0000000143199810(void*);   // 0x0000000143199810
void sub_0000000143199B90(Object_143199B90*, void*, void*, int, int, int);   // 0x0000000143199B90
void* sub_0000000143199D70(Object_143199D70*, int);   // 0x0000000143199D70
void* sub_000000014319A4F0(void*);   // 0x000000014319A4F0
int sub_000000014319A600(void*);   // 0x000000014319A600
// iblis: differs the caller keeps 4 bytes
void* sub_00000001446CF5A0(void*);   // 0x00000001446CF5A0
void* sub_00000001446CF740(void*);   // 0x00000001446CF740
void* sub_00000001446CF8C0(void*);   // 0x00000001446CF8C0

// 0x0000000143197850
bool sub_0000000143197850(Object_143197850_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    unsigned char nLocal2 = (unsigned char)sub_0000000143183650(pLocal1, 4);
    unsigned char nLocal3 = (unsigned char)sub_0000000143183650(pLocal1, 2);
    int nLocal4;
    sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Color", &pArg1->n168, ((Object_143197850*)sub_00000001446CF5A0(&nLocal4))->n00, 34, 264);
    int nLocal5;
    sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Monster fade", &pArg1->n168, ((Object_143197850_2*)sub_00000001431671E0(&nLocal5))->n00, 31, 276);
    if (nLocal3)
    {
        int nLocal6;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn Atlas textureId", &pArg1->n168, ((Object_143197850_3*)sub_00000001446CF8C0(&nLocal6))->n00, 31, 260);
    }
    if (nLocal2)
    {
        int nLocal7;
        sub_0000000143199B90((Object_143199B90*)pArg1, (void*)"Popcorn AlphaRemap cursor", &pArg1->n168, ((Object_143197850_4*)sub_00000001446CF740(&nLocal7))->n00, 32, 232);
    }
    int nLocal8 = 0;
    for (; (unsigned int)nLocal8 < 3; ++nLocal8)
    {
        void* pLocal9 = &((Object_143197850_5*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8;
        void* pLocal10 = ((Object_143197850_6*)sub_0000000142B782F0())->p10;
        void* pLocal11;
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_default_billboard_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal11), (void*)"Popcorn Uber", pLocal10, (Object_142E77BF0_4*)pLocal9, &pArg1->a1C0[nLocal8])), "CreateDescriptorTable(\"Popcorn Uber\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &m_descriptorTable[frame])");
        Object_143197850_8 tLocal12;
        sub_0000000143199690(&tLocal12);
        void* pLocal13 = sub_0000000142D9F710();
        sub_0000000143197090(&tLocal12, &((Object_143197850_9*)sub_0000000143199810(sub_0000000143199D70((Object_143199D70*)pLocal13, nLocal8)))->n38);
        void* pLocal14 = ((Object_143197850_6*)sub_0000000142B782F0())->p10;
        ((Interface_143197850*)pLocal14)->vf31((void*)(*(long long*)((char*)pArg1 + (long long)nLocal8 * 8 + 448)), 0, 0, sub_000000014319A600(&tLocal12), sub_000000014319A4F0(&tLocal12));
        sub_00000001431997D0(&tLocal12);
    }
    return true;
}
