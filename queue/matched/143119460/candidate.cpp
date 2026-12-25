// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14311A110;
struct Object_14311A110_1;
struct Object_143119460;
struct Object_143119460_1;
struct Object_143119460_2;
struct Object_143119460_3;
struct Object_143119460_4;
struct Object_143119460_4
{
    long long _unk0x00[1];
};
struct Object_143119460
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    Object_143119460_4 a30[3];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_143119460_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143119460_2
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x2F7];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x97];
    unsigned char n5F0;                 // 0x5F0
};
struct Object_143119460_3
{
    void* _unk0x00[2];
};
struct Interface_143119460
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
    virtual void* vf29(void*, void*, void*);
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_000000014311A110(Object_14311A110*, Object_14311A110_1*);   // 0x000000014311A110
void sub_000000014311A1D0(void*, void*, void*);   // 0x000000014311A1D0

// 0x0000000143119460
void sub_0000000143119460(Object_143119460* pArg1, Object_143119460_1* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    pArg1->p48 = pArg4;
    pArg1->p50 = pArg5;
    pArg1->p58 = pArg6;
    pArg1->p60 = pArg7;
    pArg1->p68 = pArg8;
    pArg1->p70 = pArg9;
    sub_000000014311A1D0(pArg1, pArg2, pArg3);
    void* pLocal1;
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_lighting_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143119460*)pArg2->p10)->vf29(&pLocal1, &((Object_143119460_2*)sub_0000000141024B10(sub_0000000142B78350()))->n558, &pArg1->n20)), "!!context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_ps_buffers, &m_bufferDescriptorTable)");
    void* pLocal2;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_lighting_pass.cpp"
    BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143119460*)pArg2->p10)->vf29(&pLocal2, &((Object_143119460_2*)sub_0000000141024B10(sub_0000000142B78350()))->n5F0, &pArg1->n28)), "!!context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_ps_typedBuffers, &m_typedBufferDescriptorTable)");
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < 3; ++nLocal3)
    {
        Object_143119460_3 tLocal4;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\grass_lighting_pass.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_143119460*)pArg2->p10)->vf29(&tLocal4, &((Object_143119460_2*)sub_0000000141024B10(sub_0000000142B78350()))->n260, &pArg1->a30[nLocal3])), "!!context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_ps_textures, &m_textureDescriptorTables[i])");
    }
    sub_000000014311A110((Object_14311A110*)pArg1, (Object_14311A110_1*)pArg2);
}
