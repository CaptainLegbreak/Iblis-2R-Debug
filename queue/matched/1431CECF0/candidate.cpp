// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1431CECF0;
struct Object_1431CECF0_1;
struct Object_1431CECF0_2;
struct Object_1431CECF0_3;
struct Object_1431CECF0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431CECF0_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1431CECF0_3
{
    long long _unk0x00[7];
};
struct Object_1431CECF0_2
{
    char _unk0x00[0x208];
    Object_1431CECF0_3 a208[1];
};
struct Interface_1431CECF0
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
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void sub_00000001431BFE40(void*, void*);   // 0x00000001431BFE40

// 0x00000001431CECF0
void sub_00000001431CECF0(Object_1431CECF0_2* pArg1, Object_1431CECF0* pArg2)
{
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < 3; ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < (unsigned int)PopcornConfig::GetMaxParticleSubmeshes(); ++nLocal2)
        {
            void* pLocal3;
            void* pLocal4;
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_uber_policy.cpp"
            BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_1431CECF0*)pArg2->p10)->vf29(&pLocal3, &((Object_1431CECF0_1*)sub_0000000141024B10(Renderer::GetInstance()))->n1C8, &pLocal4)), "context->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &descriptorTable)");
            void* pLocal5 = &pArg1->a208[nLocal1];
            sub_00000001431BFE40(pLocal5, &pLocal4);
        }
    }
}
