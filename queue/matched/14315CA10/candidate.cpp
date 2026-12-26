// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_142B80F80;
struct Object_142B80F80_3;
struct Object_142C99E50;
struct Object_142CC2F00;
struct Object_142E77BF0_10;
struct Object_142E77BF0_4;
struct Object_1430A68C0;
struct Object_1430A68C0_8;
struct sub_0000000142E707A0_Record;
struct Object_14315CA10;
struct Object_14315CA10_1;
struct Object_14315CA10_2;
struct Object_14315CA10_3;
struct Object_14315CA10_4;
struct Object_14315CA10_5;
struct Object_14315CA10_6;
struct Object_14315CA10_7;
struct Object_14315CA10_8;
struct Object_14315CA10_9;
struct Object_14315CA10_10;
struct Object_14315CA10_11;
struct Object_14315CA10_12;
struct Object_14315CA10_13;
struct Object_14315CA10_14;
struct Object_14315CA10_15;
struct Object_14315CA10_16;
struct Object_14315CA10_17;
struct Object_14315CA10_18;
struct Object_14315CA10_19;
struct Object_14315CA10_20;
struct Object_14315CA10_21;
struct Object_14315CA10_22;
struct Object_14315CA10_23;
struct Object_14315CA10_24;
struct Object_14315CA10_25;
struct Object_14315CA10_26;
struct Object_14315CA10_27;
struct Inserter_1430D7220
{
    Inserter_1430D7220(void*);
    void* p;
};
struct Tag_14315CA10
{
    char n00;
};
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_14315CA10
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x40];
    void* p88;                          // 0x88
    char _unk0x90[0x40];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x40];
    void* p118;                         // 0x118
    char _unk0x120[0x40];
    void* p160;                         // 0x160
};
struct Object_14315CA10_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x43];
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0x13];
    int n110;                           // 0x110
    unsigned char n114;                 // 0x114
    char _unk0x115[0xA];
    unsigned char n11F;                 // 0x11F
    int n120;                           // 0x120
};
struct Object_14315CA10_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x1F];
    int n220;                           // 0x220
};
struct StencilOp_14315CA10
{
    unsigned char a00[4];
};
struct Object_14315CA10_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x12];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    char _unk0x65[0x2];
    StencilOp_14315CA10 front;
    StencilOp_14315CA10 back;
    char _unk0x6F[0x19];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    char _unk0xC8[0x38];
};
struct Object_14315CA10_4
{
    char _unk0x00[0x42];
};
struct Object_14315CA10_5
{
    int _unk0x00[5];
};
struct Object_14315CA10_6
{
    char _unk0x00[0xB];
};
struct Object_14315CA10_7
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14315CA10_8
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_9
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x97];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x1C7];
    unsigned char n428;                 // 0x428
    char _unk0x429[0x12F];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x697];
    void* pBF0;                         // 0xBF0
};
struct Range_14315CA10
{
    char _unk0x00[2];
    unsigned char type;
    char _unk0x03[9];
    unsigned int count;
};
struct Table_14315CA10
{
    int rangeCount;
    Range_14315CA10* ranges;
};
struct Slot_14315CA10
{
    E8 type;
    Table_14315CA10 table;
    char _unk0x18[8];
};
struct Signature_14315CA10
{
    char _unk0x00[0xBF0];
    Slot_14315CA10* slots;
};
struct Object_14315CA10_10
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1F];
};
struct Object_14315CA10_11
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_12
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_13
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14315CA10_14
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_15
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_14315CA10_16
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned int n0C;                   // 0x0C
};
struct Object_14315CA10_17
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14315CA10_18
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14315CA10_19
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_14315CA10_21
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned int n0C;                   // 0x0C
};
struct Object_14315CA10_22
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14315CA10_23
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14315CA10_24
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_14315CA10_25
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
    unsigned int n0C;                   // 0x0C
};
struct Object_14315CA10_26
{
    unsigned char n00;                  // 0x00
};
struct Object_14315CA10_27
{
    void* p00;                          // 0x00
};
struct Interface_14315CA10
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

extern char g_000000014B0783BC[];   // 0x000000014B0783BC
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
struct Assign_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
};
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
int sub_000000014106B5A0(void*);   // 0x000000014106B5A0
void* sub_0000000142B5BD60(void*);   // 0x0000000142B5BD60
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
bool sub_0000000142B6F6B0(void*);   // 0x0000000142B6F6B0
struct Ptr_142B6F7F0
{
    void* operator->();   // 0x0000000142B6F7F0
};
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142B80F80(Object_142B80F80*, void*, Object_142B80F80_3*);   // 0x0000000142B80F80
namespace Renderer { 
void* CreateRenderPipeline(void*, void*, void*, void*);   // 0x0000000142B810B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
struct Assign_142CA1670
{
    void* operator=(void*);   // 0x0000000142CA1670
};
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void* sub_00000001430A68C0(void*, void*, Object_1430A68C0_8**, Object_1430A68C0*, void*);   // 0x00000001430A68C0
void sub_00000001430A6FC0(void*, void*, void*, void*, void*);   // 0x00000001430A6FC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001430AA330(void*);   // 0x00000001430AA330
void* sub_00000001430D4F30(void*, void*);   // 0x00000001430D4F30
Inserter_1430D7220 sub_00000001430D7220(void*);   // 0x00000001430D7220
void* sub_00000001430D7390(void*);   // 0x00000001430D7390
void* sub_00000001430D75D0(void*);   // 0x00000001430D75D0
void* sub_00000001430D78B0(void*);   // 0x00000001430D78B0
void* sub_00000001430DCB20(void*);   // 0x00000001430DCB20
void* sub_00000001430DEDB0(void*);   // 0x00000001430DEDB0
void* sub_00000001430DEE50(void*);   // 0x00000001430DEE50
void* sub_0000000143160E60(void*);   // 0x0000000143160E60
struct Map_143161060
{
    void sub_0000000143161060(void*, void*);   // 0x0000000143161060
};
struct Map_143161170
{
    void sub_0000000143161170(void*, void*);   // 0x0000000143161170
};
void sub_0000000143161460(void*, void*);   // 0x0000000143161460
Inserter_1430D7220 sub_00000001431614C0(void*, void*, Inserter_1430D7220, Tag_14315CA10);   // 0x00000001431614C0
struct Map_143162710
{
    void* sub_0000000143162710(void*);   // 0x0000000143162710
};
bool sub_0000000143162760(void*);   // 0x0000000143162760
void* sub_0000000143164E40(void*);   // 0x0000000143164E40
void* sub_0000000143164EA0(void*);   // 0x0000000143164EA0
void* sub_0000000143164ED0(void*);   // 0x0000000143164ED0
void* sub_0000000143164F00(void*);   // 0x0000000143164F00
void* sub_0000000143165080(void*);   // 0x0000000143165080
void* sub_0000000143165280(void*);   // 0x0000000143165280
void* sub_00000001431652E0(void*);   // 0x00000001431652E0
void* sub_0000000143165310(void*);   // 0x0000000143165310
void* sub_0000000143165340(void*);   // 0x0000000143165340
int sub_0000000143165C70(void*);   // 0x0000000143165C70
void* sub_0000000143165D30(void*);   // 0x0000000143165D30
void* sub_0000000143165D50(void*);   // 0x0000000143165D50
void* sub_0000000143165D80(void*);   // 0x0000000143165D80
void* sub_0000000143165DB0(void*);   // 0x0000000143165DB0
void* sub_0000000143165DE0(void*);   // 0x0000000143165DE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014315CA10
bool sub_000000014315CA10(Object_14315CA10_2* pArg1, void* pArg2, Object_14315CA10_1* pArg3)
{
    sub_000000014106B5A0(g_000000014B0783BC);
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(!((Object_14315CA10*)((Ptr_142B6F7F0*)(&pArg3->n08))->operator->())->p40, "desc.shader->compute.shader == nullptr");
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(sub_0000000143165D50(&pArg3->n20) <= (void*)4, "desc.constantBuffers.size() <= s_constantBufferBindingsMax");
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(sub_0000000143165D80(&pArg3->n40) <= (void*)4, "desc.bufferViewDescs.size() <= s_rootBufferBindingsMax");
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(sub_0000000143165DE0(&pArg3->n60) <= (void*)4, "desc.textures.size() <= s_rootTextureBindingsMax");
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
    D2_ASSERT_TEXT(sub_0000000143165DB0(&pArg3->n80) <= (void*)4, "desc.samplers.size() <= s_rootSamplerBindingsMax");
    void* pLocal1 = sub_0000000142B78350();
    pArg1->p00 = pArg3->p00;
    pArg1->n220 = pArg3->n18;
    Object_14315CA10_3 tLocal2;
    sub_0000000142C99E50((Object_142C99E50*)(&tLocal2));
    tLocal2.p00 = sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000141024B10(pLocal1));
    *(Object_14315CA10_4*)(&tLocal2.n08) = *(Object_14315CA10_4*)(&pArg3->nB8);
    *(Object_14315CA10_5*)(&tLocal2.n4C) = *(Object_14315CA10_5*)(&pArg3->nFC);
    tLocal2.n60 = pArg3->n110;
    *(Object_14315CA10_6*)(&tLocal2.n64) = *(Object_14315CA10_6*)(&pArg3->n114);
    tLocal2.nC0 = pArg3->n11F;
    tLocal2.nC4 = pArg3->n120;
    tLocal2.nB0 = sub_0000000143165C70(&pArg3->nA0);
    tLocal2.pB8 = sub_0000000143165080(&pArg3->nA0);
    tLocal2.p88 = ((Object_14315CA10*)((Ptr_142B6F7F0*)(&pArg3->n08))->operator->())->p88;
    tLocal2.p90 = ((Object_14315CA10*)((Ptr_142B6F7F0*)(&pArg3->n08))->operator->())->pD0;
    tLocal2.pA0 = ((Object_14315CA10*)((Ptr_142B6F7F0*)(&pArg3->n08))->operator->())->p160;
    tLocal2.p98 = ((Object_14315CA10*)((Ptr_142B6F7F0*)(&pArg3->n08))->operator->())->p118;
    if (!sub_0000000142B80F80((Object_142B80F80*)pLocal1, pArg1->p00, (Object_142B80F80_3*)((char*)&tLocal2 + 112)))
    {
        LogWrite("Material", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 130, "Failed to query frame buffer for passId = %d when creating %s.", pArg1->p00, pArg2);
        return false;
    }
    (*(Assign_14101EE10*)((char*)&tLocal2 + 128) = pArg2);
    void* pLocal3;
    (*(Assign_142CA1670*)(&pArg1->n08) = Renderer::CreateRenderPipeline(pLocal1, &pLocal3, &tLocal2, sub_0000000142B76010(&pArg3->n08)));
    sub_0000000142B6E870(&pLocal3);
    if (!sub_0000000142B6F6B0(&pArg1->n08))
    {
        LogWrite("Material", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 140, "Failed to create render pipeline (back-face culled) for %s.", pArg2);
        return false;
    }
    tLocal2.n4D = 1;
    sub_0000000143161460((char*)&tLocal2 + 107, (char*)&tLocal2 + 103);
    void* pLocal4;
    (*(Assign_142CA1670*)(&pArg1->n18) = Renderer::CreateRenderPipeline(pLocal1, &pLocal4, &tLocal2, sub_0000000142B76010(&pArg3->n08)));
    sub_0000000142B6E870(&pLocal4);
    if (!sub_0000000142B6F6B0(&pArg1->n18))
    {
        LogWrite("Material", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 151, "Failed to create render pipeline (front-face culled) for %s.", pArg2);
        return false;
    }
    void* pLocal5 = &pArg3->n20;
    Object_14315CA10_7* pLocal6 = (Object_14315CA10_7*)sub_0000000143164E40(pLocal5);
    void* pLocal7 = sub_0000000143165280(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14315CA10_7*)(&pLocal6->n38))
    {
        Object_14315CA10_8* pLocal8 = (Object_14315CA10_8*)pLocal6;
        Object_14315CA10_12* pLocal9 = (Object_14315CA10_12*)(&pLocal8->n08);
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[pLocal8->n00].type == (E8)1, "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)constantBufferPair.first].type == pmSlotType::ConstantBuffer");
        Object_14315CA10_11* pLocal10 = (Object_14315CA10_11*)sub_0000000143160E60(&pArg1->n20);
        pLocal10->n04 = pLocal9->n00;
        pLocal10->n00 = pLocal8->n00;
        sub_00000001430D4F30(&pLocal10->n08, sub_00000001430D78B0(&pLocal9->n08));
    }
    void* pLocal11 = &pArg3->n60;
    Object_14315CA10_13* pLocal12 = (Object_14315CA10_13*)sub_0000000143164F00(pLocal11);
    void* pLocal13 = sub_0000000143165340(pLocal11);
    for (; pLocal12 != pLocal13; pLocal12 = (Object_14315CA10_13*)(&pLocal12->n20))
    {
        Object_14315CA10_14* pLocal14 = (Object_14315CA10_14*)pLocal12;
        unsigned int nLocal15 = pLocal14->n00;
        void* pLocal16 = &pLocal14->n08;
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal15].type == E8(), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::DescriptorTable");
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal15].table.rangeCount == 1, "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.rangeCount == 1");
#line 176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal15].table.ranges[0].count >= (unsigned int)sub_00000001403D26B0(sub_0000000142B5BD60(pLocal16)), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.ranges[0].count >= narrow_cast<uint32>(textures.size())");
        E8 nLocal17 = (E8)((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal15].table.ranges[0].type;
        void* tableDesc = 0;
        if (nLocal17 == E8())
        {
            tableDesc = sub_0000000141024B10(sub_0000000142B78350());
        }
        else
        {
            if (nLocal17 == (E8)6)
            {
                tableDesc = &((Object_14315CA10_9*)sub_0000000141024B10(sub_0000000142B78350()))->n260;
            }
        }
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(tableDesc, "tableDesc");
        void* pLocal19;
        sub_00000001430A68C0(&pLocal19, (void*)"Material", (Object_1430A68C0_8**)((Object_14315CA10_17*)sub_0000000142B782F0())->p10, (Object_1430A68C0*)tableDesc, pLocal16);
        if (sub_0000000143162760(&pLocal19))
        {
            ((Map_143161170*)&pArg1->n150)->sub_0000000143161170(&nLocal15, &pLocal19);
        }
        else
        {
            LogWrite("Material", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 201, "Failed to create texture descriptor table when creating %s.", pArg2);
        }
        sub_00000001430AA330(&pLocal19);
    }
    void* pLocal20 = &pArg3->n80;
    Object_14315CA10_18* pLocal21 = (Object_14315CA10_18*)sub_0000000143164ED0(pLocal20);
    void* pLocal22 = sub_0000000143165310(pLocal20);
    for (; pLocal21 != pLocal22; pLocal21 = (Object_14315CA10_18*)(&pLocal21->n20))
    {
        Object_14315CA10_19* pLocal23 = (Object_14315CA10_19*)pLocal21;
        unsigned int nLocal24 = pLocal23->n00;
        void* pLocal25 = &pLocal23->n08;
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal24].type == E8(), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::DescriptorTable");
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal24].table.rangeCount == 1, "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.rangeCount == 1");
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal24].table.ranges[0].count >= (unsigned int)sub_00000001403D26B0(sub_0000000143165D30(pLocal25)), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.ranges[0].count >= narrow_cast<uint32>(samplers.size())");
        E8 nLocal26 = (E8)((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal24].table.ranges[0].type;
        void* tableDesc = 0;
        if (nLocal26 == (E8)6)
        {
            tableDesc = &((Object_14315CA10_9*)sub_0000000141024B10(sub_0000000142B78350()))->n428;
        }
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(tableDesc, "tableDesc");
        void* pLocal28;
        sub_00000001430A6FC0(&pLocal28, (void*)"Material", ((Object_14315CA10_17*)sub_0000000142B782F0())->p10, tableDesc, pLocal25);
        if (sub_0000000143162760(&pLocal28))
        {
            ((Map_143161170*)&pArg1->n1A8)->sub_0000000143161170(&nLocal24, &pLocal28);
        }
        else
        {
            LogWrite("Material", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 234, "Failed to create texture descriptor table when creating %s.", pArg2);
        }
        sub_00000001430AA330(&pLocal28);
    }
    void* pLocal29 = &pArg3->n40;
    Object_14315CA10_22* pLocal30 = (Object_14315CA10_22*)sub_0000000143164EA0(pLocal29);
    void* pLocal31 = sub_00000001431652E0(pLocal29);
    for (; pLocal30 != pLocal31; pLocal30 = (Object_14315CA10_22*)(&pLocal30->n20))
    {
        Object_14315CA10_23* pLocal32 = (Object_14315CA10_23*)pLocal30;
        unsigned int nLocal33 = pLocal32->n00;
        void* pLocal34 = &pLocal32->n08;
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal33].type == E8(), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::DescriptorTable");
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal33].table.rangeCount == 1, "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.rangeCount == 1");
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal33].table.ranges[0].count >= (unsigned int)sub_00000001403D26B0(sub_00000001430DEE50(pLocal34)), "Renderer::GetInstance().GetRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.ranges[0].count >= narrow_cast<uint32>(bufferViewDescs.size())");
        E8 nLocal35 = (E8)((Signature_14315CA10*)sub_0000000141024B10(sub_0000000142B78350()))->slots[nLocal33].table.ranges[0].type;
        void* tableDesc = 0;
        if (nLocal35 == E8())
        {
            tableDesc = &((Object_14315CA10_9*)sub_0000000141024B10(sub_0000000142B78350()))->n1C8;
        }
        else
        {
            if (nLocal35 == (E8)6)
            {
                tableDesc = &((Object_14315CA10_9*)sub_0000000141024B10(sub_0000000142B78350()))->n558;
            }
        }
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp"
        D2_ASSERT_TEXT(tableDesc, "tableDesc");
        void* pLocal37;
        void* pLocal38;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal37), (void*)"Material", ((Object_14315CA10_17*)sub_0000000142B782F0())->p10, (Object_142E77BF0_4*)tableDesc, &pLocal38)))
        {
            sub_00000001431614C0(sub_00000001430D7390(pLocal34), sub_00000001430D75D0(pLocal34), sub_00000001430D7220(((Map_143162710*)&pArg1->n200)->sub_0000000143162710(&nLocal33)), Tag_14315CA10());
            void* pLocal42 = ((Object_14315CA10_17*)sub_0000000142B782F0())->p10;
            ((Interface_14315CA10*)pLocal42)->vf31(pLocal38, 0, 0, sub_00000001403D26B0(sub_00000001430DEDB0(((Map_143162710*)&pArg1->n200)->sub_0000000143162710(&nLocal33))), sub_00000001430DCB20(((Map_143162710*)&pArg1->n200)->sub_0000000143162710(&nLocal33)));
            ((Map_143161060*)&pArg1->nF8)->sub_0000000143161060(&nLocal33, &pLocal38);
        }
        else
        {
            LogWrite("Material", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\material.cpp", 275, "Failed to create buffer descriptor table for passId = %d when creating %s.", pArg1->p00, pArg2);
        }
    }
    return true;
}
