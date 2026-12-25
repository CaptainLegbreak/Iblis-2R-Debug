// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14318C3A0;
struct Object_14318C3A0_1;
struct Object_14318C3A0_2;
struct Object_14318C3A0_3;
struct Object_143194AD0;
struct Object_143195620;
struct Object_14318C3A0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14318C3A0_2
{
    char _unk0x00[0x10];
};
struct Object_14318C3A0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xEF];
    void* p170;                             // 0x170
};
struct Object_14318C3A0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_0000000141A42640(void*);   // 0x0000000141A42640
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141AE6780(void*);   // 0x0000000141AE6780
void* sub_000000014318D330();   // 0x000000014318D330
void* sub_000000014318D340();   // 0x000000014318D340
void* sub_0000000143191FE0(void*);   // 0x0000000143191FE0
void sub_0000000143194440(void*);   // 0x0000000143194440
void* sub_0000000143194AD0(Object_143194AD0*);   // 0x0000000143194AD0
void sub_0000000143194BC0(void*, void*, void*);   // 0x0000000143194BC0
void* sub_0000000143195120(void*, void*);   // 0x0000000143195120
bool sub_00000001431953F0(void*, unsigned int);   // 0x00000001431953F0
bool sub_0000000143195620(Object_143195620*);   // 0x0000000143195620
void* sub_0000000143196B10(void*);   // 0x0000000143196B10
void* sub_0000000143196E00(void*);   // 0x0000000143196E00
void* sub_0000000143197720(void*);   // 0x0000000143197720

// 0x000000014318C3A0
bool sub_000000014318C3A0(Object_14318C3A0_1* pArg1, Object_14318C3A0* pArg2, void* pArg3, void* pArg4)
{
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    sub_0000000143194440(&pArg1->n60);
    void* pLocal1 = &pArg1->n60;
    unsigned char nLocal2;
    if (!sub_00000001431953F0(pLocal1, sub_00000001403D26B0(sub_0000000143197720(&pArg1->n80))))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_000000014318D330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapAdditionalGPUInputs", 442, (void*)"m_mappedSimDataGPUInputs.Reserve(narrow_cast<u32>(m_simDataInputs.size()))", (void*)"m_mappedSimDataGPUInputs.Reserve(narrow_cast<u32>(m_simDataInputs.size()))", (void*)"m_mappedSimDataGPUInputs.Reserve(narrow_cast<u32>(m_simDataInputs.size()))"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
            nLocal3 = 0;
        nLocal2 = nLocal3;
    }
    else
        nLocal2 = 1;
    if (!nLocal2)
        return false;
    void* pLocal4 = &pArg1->n80;
    Object_14318C3A0_2* pLocal5 = (Object_14318C3A0_2*)sub_0000000143196B10(pLocal4);
    for (Object_14318C3A0_2* pLocal6 = (Object_14318C3A0_2*)sub_0000000143196E00(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_14318C3A0_2* pLocal7 = pLocal5;
        if (sub_0000000143195620((Object_143195620*)sub_0000000143191FE0(pLocal7)))
        {
            void* pLocal8;
            int nLocal9;
            unsigned char nLocal10;
            if (!sub_0000000141A459A0((pLocal8 = &pArg1->n60, sub_0000000143195120(pLocal8, &nLocal9))))
            {
                unsigned char nLocal11;
                if (sub_0000000141A7AC00(sub_000000014318D340(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapAdditionalGPUInputs", 449, (void*)"m_mappedSimDataGPUInputs.PushBack().Valid()", (void*)"m_mappedSimDataGPUInputs.PushBack().Valid()", (void*)"m_mappedSimDataGPUInputs.PushBack().Valid()"))
                {
                    __debugbreak();
                    nLocal11 = 0;
                }
                else
                    nLocal11 = 0;
                nLocal10 = nLocal11;
            }
            else
                nLocal10 = 1;
            if (!nLocal10)
                return false;
            Object_14318C3A0_3* pLocal12 = (Object_14318C3A0_3*)sub_0000000143194AD0((Object_143194AD0*)(&pArg1->n60));
            void* pLocal13 = sub_0000000143191FE0(pLocal7);
            sub_0000000143194BC0(pLocal13, pArg2, pLocal12);
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
            D2_ASSERT_TEXT(pLocal12->p08, "desc.m_Storage.m_RawDataPtr != nullptr");
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
            D2_ASSERT_TEXT(sub_0000000141AE6780(pArg1->p170), "Mem::IsAligned<0x10>(m_simDataBuffer.m_mappedData)");
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
            D2_ASSERT_TEXT(sub_0000000141A42640(pLocal12->p08), "Mem::IsAligned<0x10>(desc.m_Storage.m_RawDataPtr)");
        }
    }
    return true;
}
