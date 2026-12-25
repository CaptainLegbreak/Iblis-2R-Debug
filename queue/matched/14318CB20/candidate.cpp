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
struct Object_14318E9E0;
struct Object_143194010_1;
struct Object_1431941A0;
struct Object_143194930;
struct sub_0000000142E707A0_Record;
struct Object_14318CB20;
struct Object_14318CB20_1;
struct Object_14318CB20_2;
struct Object_14318E9E0
{
    Object_14318E9E0(void*);   // 0x000000014318E9E0
    Object_14318E9E0(const Object_14318E9E0&);
    void* _unk0x00[5];
};
struct Object_14318CB20
{
    void* _unk0x00[2];
};
struct Object_14318CB20_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};
struct Object_14318CB20_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14318CB20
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
struct Interface_14318CB20_1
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
void* sub_0000000142CC5B70(void*);   // 0x0000000142CC5B70
void* sub_0000000142CC5B90(void*);   // 0x0000000142CC5B90
void* sub_0000000142CC93B0(void*);   // 0x0000000142CC93B0
void* sub_0000000142CC93D0(void*);   // 0x0000000142CC93D0
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void sub_000000014318CEE0(void*, void*, void*, int);   // 0x000000014318CEE0
int sub_000000014318FFC0(void*);   // 0x000000014318FFC0
void* sub_00000001431905B0(void*, void*, void*);   // 0x00000001431905B0
void sub_0000000143194010(Object_143194010_1*, Object_14318E9E0);   // 0x0000000143194010
// iblis: differs an object is passed by value
bool sub_0000000143194100(void**);   // 0x0000000143194100
void* sub_00000001431941A0(Object_1431941A0*, int);   // 0x00000001431941A0
void* sub_0000000143194930(Object_143194930*);   // 0x0000000143194930

// 0x000000014318CB20
void sub_000000014318CB20(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (nArg3 && !sub_0000000143194100((void**)pArg4))
    {
        void* pLocal1 = sub_0000000142B782F0();
        Object_14318CB20 tLocal2;
        sub_0000000143194010((Object_143194010_1*)pArg4, Object_14318E9E0(sub_00000001431905B0(&tLocal2, &pLocal1, pArg2)));
        int nLocal3 = 0;
        for (; (unsigned int)nLocal3 < 3; ++nLocal3)
        {
            void* pLocal4 = &((Object_14318CB20_1*)sub_0000000141024B10(sub_0000000142B78350()))->n558;
            void* pLocal5 = ((Object_14318CB20_2*)sub_0000000142B782F0())->p10;
            void* pLocal6;
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
            BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal6), (void*)"Popcorn Opaque - Color Variants", pLocal5, (Object_142E77BF0_4*)pLocal4, (void**)pArg5 + nLocal3)), "CreateDescriptorTable(\"Popcorn Opaque - Color Variants\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_ps_buffers, &opaqueColorVariantDescTable[frame])");
            void* pLocal7 = &((Object_14318CB20_1*)sub_0000000141024B10(sub_0000000142B78350()))->n558;
            void* pLocal8 = ((Object_14318CB20_2*)sub_0000000142B782F0())->p10;
            void* pLocal9;
#line 619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
            BC_VERIFY_TEXT(sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal9), (void*)"Popcorn Transparency - Color Variants", pLocal8, (Object_142E77BF0_4*)pLocal7, (void**)pArg6 + nLocal3)), "CreateDescriptorTable(\"Popcorn Transparency - Color Variants\", PrismGetContext()->device, Renderer::GetInstance().GetRootSignature()->m_dtb_ps_buffers, &transparencyColorVariantDescTable[frame])");
            void* pLocal10 = sub_0000000143194930((Object_143194930*)sub_0000000142B78350());
            void* aLocal12[] = { sub_0000000142CC5B90(pLocal10), sub_0000000142CC5B70(pLocal10), sub_00000001431941A0((Object_1431941A0*)pArg4, nLocal3) };
            void* aLocal14[] = { sub_0000000142CC93D0(pLocal10), sub_0000000142CC93B0(pLocal10), sub_00000001431941A0((Object_1431941A0*)pArg4, nLocal3) };
            void* pLocal11 = ((Object_14318CB20_2*)sub_0000000142B782F0())->p10;
            ((Interface_14318CB20*)pLocal11)->vf31((void*)((long long*)pArg5)[nLocal3], 0, 0, sub_000000014318FFC0(aLocal12), aLocal12);
            void* pLocal13 = ((Object_14318CB20_2*)sub_0000000142B782F0())->p10;
            ((Interface_14318CB20_1*)pLocal13)->vf31((void*)((long long*)pArg6)[nLocal3], 0, 0, sub_000000014318FFC0(aLocal14), aLocal14);
            sub_000000014318CEE0(pArg1, pArg2, pArg4, nLocal3);
        }
    }
}
