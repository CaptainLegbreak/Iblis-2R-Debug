// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[568];
    char n238;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_142F112A0;
struct Object_142F11550;
struct Object_1430AE9E0;
struct Object_1431E34F0;
struct RenderGraphResourcePool;
struct Object_142F04820;
struct Object_142F04820_1;
struct Object_142F04820_2;
struct Object_142F04820_3;
struct Object_142F04820_4;
struct Object_142F04820_5;
struct Object_142F04820_6;
struct Object_142F04820_7;
struct Object_142F04820_8;
struct Object_142F04820_9;
struct Object_142F04820_10;
struct Object_142F04820_11;
struct Object_142F04820_12;
struct Object_142F04820_13;
struct Object_142F04820_14;
struct Object_142F04820_15;
struct Object_142F04820_16;
struct Object_142F04820_17;
struct Object_142F04820
{
    Object_142F04820_1* p00;            // 0x00
};
struct Object_142F04820_1
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
};
struct Object_142F04820_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F04820_3
{
    void* p00;                          // 0x00
};
struct Object_142F04820_4
{
    char _unk0x00[0x250];
    void* p250;                         // 0x250
    void* p258;                         // 0x258
    char _unk0x260[0x20];
    unsigned char n280;                 // 0x280
};
struct Object_142F04820_5
{
    char _unk0x00[0x250];
    void* p250;                         // 0x250
    void* p258;                         // 0x258
    void* p260;                         // 0x260
};
struct Object_142F04820_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142F04820_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142F04820_8
{
    char _unk0x00[0x5948];
    unsigned char n5948;                // 0x5948
};
struct Object_142F04820_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142F04820_10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142F04820_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F04820_12
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
};
struct Object_142F04820_13
{
    unsigned short n00;                 // 0x00
};
struct Object_142F04820_14
{
    void* p00;                          // 0x00
};
struct Object_142F04820_15
{
    void* _unk0x00[4];
};
struct Object_142F04820_16
{
    unsigned char n00;                  // 0x00
};
struct Object_142F04820_17
{
    unsigned char n00;                  // 0x00
};
struct Interface_142F04820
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
    virtual void vf42(void*, unsigned char, unsigned char, int);
};

void* sub_0000000141024610(void*);   // 0x0000000141024610
bool sub_0000000141049960(D2AssertSite*, const char*, const void*);   // 0x0000000141049960
// iblis: differs the variables are handed on by their address
bool sub_0000000142F07130(D2AssertSite*, const char*, const void*);   // 0x0000000142F07130
// iblis: differs the variables are handed on by their address
void sub_0000000142F08530(void*, void*, void*, unsigned char);   // 0x0000000142F08530
void sub_0000000142F088C0(void*, void*, void*, unsigned char);   // 0x0000000142F088C0
void sub_0000000142F0D5C0(void*, void*, void*, void*, void*);   // 0x0000000142F0D5C0
void* sub_0000000142F111E0(void*);   // 0x0000000142F111E0
void* sub_0000000142F11230(void*);   // 0x0000000142F11230
bool sub_0000000142F112A0(Object_142F112A0*);   // 0x0000000142F112A0
bool sub_0000000142F113D0(void*);   // 0x0000000142F113D0
void sub_0000000142F11550(Object_142F11550*, unsigned char);   // 0x0000000142F11550
void* sub_0000000142F13A30(void*);   // 0x0000000142F13A30
void* sub_0000000142F13C30(void*);   // 0x0000000142F13C30
bool sub_0000000142F14170(void*);   // 0x0000000142F14170
void* sub_0000000142F141A0(void*);   // 0x0000000142F141A0
void* sub_0000000142F14410(void*);   // 0x0000000142F14410
void sub_00000001430AE9E0(Object_1430AE9E0*);   // 0x00000001430AE9E0
void* GetCmdList(RenderGraphResourcePool*, unsigned char);   // 0x00000001431E3320
void* sub_00000001431E34F0(Object_1431E34F0*, unsigned char);   // 0x00000001431E34F0

struct Object_142F0F940;
struct Object_142F0F940_2;
struct Object_142F0F940
{
    Object_142F0F940_2* p00;            // 0x00
};
struct Object_142F0F940_2
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
bool sub_0000000142F08460(void*, void*, void*);   // 0x0000000142F08460
// iblis: differs what a check hands on is known by its address here
struct Buffer;
struct Object_1430C1B30;
struct Object_142F10DA0_1;
struct Object_142F10DA0_2;
struct Object_142F10DA0_3;
struct Object_142F10DA0_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_142F10DA0_2
{
    void* p00;                          // 0x00
};
struct Object_142F10DA0_3
{
    long long _unk0x00[5];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000142F07C70(void*, void*, void*, void*);   // 0x0000000142F07C70
// iblis: differs what a check hands on is known by its address here
void* sub_00000001430C1B30(Object_1430C1B30*, void*);   // 0x00000001430C1B30

// 0x0000000142F04820
void sub_0000000142F04820(Object_142F04820_8* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_SAY((sub_0000000142F113D0(pArg4) || sub_0000000142F14170(&((Object_142F04820*)sub_0000000142F111E0(pArg4))->p00->n280)), (&c0 = *(char*)pArg4), "sortedTasks.Front()->context.surfaceTransitions.empty()", "\"The *first* task in the sortedTasks list must not contain any transitions.\\n\" \"Either insert a dummy task, or ensure transitions are not recorded to this task!\"", return sub_0000000142F08460(&site, (void*)"The *first* task in the sortedTasks list must not contain any transitions.\nEither insert a dummy task, or ensure transitions are not recorded to this task!", &((Object_142F0F940*)sub_0000000142F111E0((&c0)))->p00->n238););
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_142F04820_2* pLocal3 = (Object_142F04820_2*)sub_0000000142F13A30(pArg4);
    for (; pLocal3 != sub_0000000142F141A0(pArg4); pLocal3 = (Object_142F04820_2*)(&pLocal3->n08))
    {
        Object_142F04820_5* pLocal4 = (Object_142F04820_5*)pLocal3->p00;
        Object_142F04820_3* pLocal5 = (Object_142F04820_3*)(&pLocal3->n08);
        if (pLocal5 != sub_0000000142F141A0(pArg4))
        {
            Object_142F04820_4* pLocal6 = (Object_142F04820_4*)pLocal5->p00;
            if (!sub_0000000142F14170(&pLocal6->n280))
            {
                void* pLocal7 = 0;
                bool nLocal8 = pLocal4->p250 != 0;
                bool nLocal9 = pLocal6->p250 != 0;
                bool nLocal10 = pLocal4->p258 != 0;
                bool nLocal11 = pLocal6->p258 != 0;
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                BC_ASSERT_HAND((nLocal9 || nLocal11), (&c0 = *(const Reported*)pLocal6), "isNextTaskRender || isNextTaskCompute", "\"Next task has pending transitions but has no command list?\"", sub_0000000141049960, "Next task has pending transitions but has no command list?", &c0.n238);
                if (nLocal8 && nLocal9)
                {
                    Object_142F04820_6* pLocal12 = (Object_142F04820_6*)sub_0000000141024610(pLocal4->p250);
                    pLocal7 = pLocal12 ? &pLocal12->n20 : 0;
                }
                else
                {
                    if (nLocal10 && nLocal11)
                    {
                        Object_142F04820_7* pLocal13 = (Object_142F04820_7*)sub_0000000142F11230(pLocal4->p258);
                        pLocal7 = pLocal13 ? &pLocal13->n20 : 0;
                    }
                    else
                    {
                        if (nLocal9)
                        {
                            if (!pLocal1)
                            {
                                void* pLocal14 = &pArg1->n5948;
                                pLocal1 = GetCmdList((RenderGraphResourcePool*)pLocal14, 0);
                            }
                            Object_142F04820_9* pLocal15 = (Object_142F04820_9*)sub_0000000141024610(pLocal1);
                            pLocal7 = pLocal15 ? &pLocal15->n20 : 0;
                        }
                        else
                        {
                            if (nLocal11)
                            {
                                if (!pLocal2)
                                {
                                    void* pLocal16 = &pArg1->n5948;
                                    pLocal2 = sub_00000001431E34F0((Object_1431E34F0*)pLocal16, 0);
                                }
                                Object_142F04820_10* pLocal17 = (Object_142F04820_10*)sub_0000000142F11230(pLocal2);
                                pLocal7 = pLocal17 ? &pLocal17->n20 : 0;
                            }
                        }
                    }
                }
                void* pLocal18 = &pLocal6->n280;
                Object_142F04820_11* pLocal19 = (Object_142F04820_11*)sub_0000000142F13C30(pLocal18);
                void* pLocal20 = sub_0000000142F14410(pLocal18);
                for (; pLocal19 != pLocal20; pLocal19 = (Object_142F04820_11*)(&pLocal19->n10))
                {
                    Object_142F04820_12* pLocal21 = (Object_142F04820_12*)pLocal19;
                    Object_142F04820_14* pLocal22 = (Object_142F04820_14*)pLocal21->p00;
                    Object_142F04820_13 tLocal23;
                    tLocal23.n00 = pLocal21->n08;
                    E8 nLocal24 = (E8)(unsigned char)sub_0000000142F112A0((Object_142F112A0*)pLocal22);
                    if (nLocal24 != *(E8*)&*(unsigned char*)((char*)&tLocal23 + 0))
                    {
#line 706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                        BC_ASSERT_SAY(pLocal22->p00, (&c0 = *(Object_142F10DA0_2*)(&pLocal22), &c1 = *(Object_142F10DA0_1*)pLocal6), "surface->m_texture != nullptr", "\"Surface lost its texture between RenderGraph recording and submission! This is not valid.\"", void* pLocal1 = &(&c1)->n238; void* pLocal2 = (&c0)->p00; Object_142F10DA0_3 tLocal4; void* pLocal3 = c_str(sub_00000001430C1B30((Object_1430C1B30*)pLocal2, &tLocal4)); bool nLocal5 = sub_0000000142F07C70(&site, (void*)"Surface lost its texture between RenderGraph recording and submission! This is not valid.", &pLocal3, pLocal1); FreeBuffer(*(Buffer*)(&tLocal4)); return nLocal5;);
                        ((Interface_142F04820*)pLocal7)->vf42(pLocal22->p00, (unsigned char)nLocal24, *(unsigned char*)((char*)&tLocal23 + 0), -1);
                    }
                    sub_0000000142F11550((Object_142F11550*)pLocal22, *(unsigned char*)((char*)&tLocal23 + 1));
                }
            }
        }
        Object_142F04820_15 tLocal25;
        sub_0000000142F0D5C0(&tLocal25, pLocal4, pArg1, &pLocal1, &pLocal2);
        if (pLocal4->p250)
        {
            Object_142F04820_16 tLocal26 = {};
            sub_0000000142F08530(&tLocal25, pLocal4->p250, pArg2, tLocal26.n00);
        }
        else
        {
            if (pLocal4->p258)
            {
                Object_142F04820_17 tLocal27 = {};
                sub_0000000142F088C0(&tLocal25, pLocal4->p258, pArg3, tLocal27.n00);
            }
        }
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
        BC_ASSERT_HAND(!pLocal4->p260, (&c0 = *(const Reported*)pLocal4), "task.context.uploadStream == nullptr", "\"Task resources were not released before being submitted!\"", sub_0000000142F07130, "Task resources were not released before being submitted!", &c0.n238);
        sub_00000001430AE9E0((Object_1430AE9E0*)(&pLocal4->p250));
    }
}
