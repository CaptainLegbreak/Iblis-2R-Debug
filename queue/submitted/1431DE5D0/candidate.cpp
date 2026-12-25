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
struct Object_1431BB370;
struct sub_0000000142E707A0_Record;
struct Object_1431DE5D0;
struct Object_1431DE5D0_1;
struct Object_1431DE5D0_2;
struct Object_1431DE5D0_3;
struct Object_1431DE5D0_3
{
    long long _unk0x00[1];
};
struct Object_1431DE5D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1B8];
    Object_1431DE5D0_3 a1C0[24];
    unsigned char n280;                 // 0x280
    char _unk0x281[0xF7];
    unsigned char n378;                 // 0x378
};
struct Object_1431DE5D0_1
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1431DE5D0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1431DE5D0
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

extern char g_000000014816A8D8[];   // 0x000000014816A8D8
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
namespace PopcornConfig { 
int GetMaxParticleSubmeshes();   // 0x000000014317B0D0
}
void* sub_0000000143189260(Object_143189260*);   // 0x0000000143189260
void* sub_00000001431BB050(void*);   // 0x00000001431BB050
void* sub_00000001431BB370(Object_1431BB370*, void*);   // 0x00000001431BB370
void sub_00000001431BFE40(void*, void*);   // 0x00000001431BFE40

// 0x00000001431DE5D0
void* sub_00000001431DE5D0(Object_1431DE5D0* pArg1)
{
    sub_0000000143189260((Object_143189260*)pArg1);
    pArg1->p00 = g_000000014816A8D8;
    VectorConstructorIterator((long long)((char*)pArg1 + 472), 56, 3, (void(*)(void*))sub_00000001431BB050);
    void* pLocal1 = &pArg1->n280;
    sub_00000001431BB370((Object_1431BB370*)pLocal1, (void*)"Popcorn Stencil Skinning Buffer");
    pArg1->n378 = 1;
    int nLocal2 = 0;
    for (; (unsigned int)nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = &((Object_1431DE5D0_1*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8;
        void* pLocal4 = ((Object_1431DE5D0_2*)sub_0000000142B782F0())->p10;
        void* pLocal5;
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp"
        BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal5), (void*)"Popcorn Stencil", pLocal4, (Object_142E77BF0_4*)pLocal3, &pArg1->a1C0[nLocal2])), "CreateDescriptorTable(\"Popcorn Stencil\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &m_descriptorTable[frame])");
        unsigned int nLocal6 = 0;
        for (; nLocal6 < (unsigned int)PopcornConfig::GetMaxParticleSubmeshes(); ++nLocal6)
        {
            void* pLocal7 = ((Object_1431DE5D0_2*)sub_0000000142B782F0())->p10;
            void* pLocal9;
            void* pLocal8;
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_stencil_policy.cpp"
            BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)((Interface_1431DE5D0*)pLocal7)->vf29(&pLocal8, &((Object_1431DE5D0_1*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8, &pLocal9)), "PrismGetContext()->device->CreateDescriptorTable(Renderer::GetInstance().GetRootSignature()->m_dtb_vs_buffers, &descriptorTable)");
            void* pLocal10 = (char*)pArg1 + 472 + (long long)nLocal2 * 56;
            sub_00000001431BFE40(pLocal10, &pLocal9);
        }
    }
    return pArg1;
}
