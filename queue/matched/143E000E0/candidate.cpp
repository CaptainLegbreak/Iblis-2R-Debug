// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143E000E0;
struct Object_143E000E0_1;
struct Object_143E000E0_2;
struct Object_143E000E0_3;
struct Object_143E000E0_4;
struct Object_143E01830;
struct Object_143E01870;
namespace classic { namespace protocol { namespace external { namespace v1 { namespace cs_report { struct ReportPlayerRequest; } } } } }
namespace classic { namespace protocol { namespace external { namespace v1 { namespace cs_report { enum ReportSource : int; } } } } }
namespace classic { namespace protocol { namespace external { namespace v1 { namespace cs_report { enum ReportType : int; } } } } }
struct sub_0000000143CA1600_Record;
struct Object_143E000E0_4
{
    void* _unk0x00[2];
};
struct Object_143E000E0_3
{
    void* _unk0x00[3];
};
struct Object_143E000E0_2
{
    void* _unk0x00[2];
};
struct Object_143E000E0_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    unsigned int n50;                       // 0x50
    unsigned int n54;                       // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x307];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x57];
    void* p3B8;                             // 0x3B8
    void* p3C0;                             // 0x3C0
};
struct Object_143E000E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
namespace classic { namespace protocol { namespace external { namespace v1 { namespace cs_report { 
struct ReportPlayerRequest
{
    void set_field4(classic::protocol::external::v1::cs_report::ReportSource);   // 0x0000000143E01C90
    void set_field3(classic::protocol::external::v1::cs_report::ReportType);   // 0x0000000143E01D00
    char _unk0x00[0x70];
};
}}}}}
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FDA0];
    void* p50FDA0;                          // 0x50FDA0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143E00B60(void*, void*, void*);   // 0x0000000143E00B60
void* sub_0000000143E00D80(void*, void*, void*);   // 0x0000000143E00D80
void sub_0000000143E00F80(void*);   // 0x0000000143E00F80
void sub_0000000143E01830(Object_143E01830*, void*);   // 0x0000000143E01830
void sub_0000000143E01870(Object_143E01870*, void*);   // 0x0000000143E01870
void* sub_0000000143E018B0(void*, void*);   // 0x0000000143E018B0
void* sub_0000000143E01960(void*, void*);   // 0x0000000143E01960
void sub_0000000143E01C10(void*, int);   // 0x0000000143E01C10
void sub_0000000143E01C50(void*, void*);   // 0x0000000143E01C50
void* sub_00000001454B94B0(void*);   // 0x00000001454B94B0
void sub_00000001454B9500(void*);   // 0x00000001454B9500

// 0x0000000143E000E0
void sub_0000000143E000E0(Object_143E000E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 2)
        return;
    if (pArg1->n18 == 1)
    {
        Object_143E000E0_1* pLocal1 = (Object_143E000E0_1*)sub_0000000143DEB350(&pArg1->n08);
        void* pLocal2 = pLocal1->p3C0;
        void* pLocal3 = pLocal1->p3B8;
        void* pLocal4 = sub_000000014033DC20(&pLocal1->n360);
        unsigned int nLocal5 = pLocal1->n54;
        unsigned int nLocal6 = pLocal1->n50;
        void* pLocal7 = pLocal1->p48;
        int nLocal8 = pLocal1->n40;
        LogWrite((char const*)"\"ReportPlayerRequest\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ReportPlayerRequest.cpp", 41, (char const*)"Triggered ReportPlayerRequest. offenderBnetAccountId: %u, offenderCharacterId: %u, reportType: %u, reportSource: %u, gameName: %s, chatEpoch: %u, chatPosition: %u", nLocal8, pLocal7, nLocal6, nLocal5, pLocal4, pLocal3, pLocal2);
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ReportPlayerRequest.cpp"
        D2_ASSERT_TEXT(pLocal1->n50 <= 10, "reportPlayerRequest->reportType <= static_cast<uint32_t>(cs_report::ReportTypeOther)");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ReportPlayerRequest.cpp"
        D2_ASSERT_TEXT(pLocal1->n54 <= 6, "reportPlayerRequest->reportSource <= static_cast<uint32_t>(cs_report::ReportSourceVoice)");
        classic::protocol::external::v1::cs_report::ReportPlayerRequest tLocal9;
        sub_00000001454B94B0(&tLocal9);
        sub_0000000143E01C10(&tLocal9, pLocal1->n40);
        sub_0000000143E01C50(&tLocal9, pLocal1->p48);
        (&tLocal9)->set_field3((classic::protocol::external::v1::cs_report::ReportType)pLocal1->n50);
        (&tLocal9)->set_field4((classic::protocol::external::v1::cs_report::ReportSource)pLocal1->n54);
        sub_0000000143E018B0(&tLocal9, &pLocal1->n58);
        sub_0000000143E01960(&tLocal9, &pLocal1->n360);
        sub_0000000143E01830((Object_143E01830*)(&tLocal9), pLocal1->p3B8);
        sub_0000000143E01870((Object_143E01870*)(&tLocal9), pLocal1->p3C0);
        if (!sub_00000001405DA5E0(&pArg1->n50))
        {
            Object_143E000E0_2 tLocal10;
            sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal10));
            sub_000000014055D760(&tLocal10);
        }
        void* pLocal11 = sub_0000000143CA1600()->p50FDA0;
        Object_143E000E0_3 tLocal12;
        Object_143E000E0_4 tLocal13;
        void* pLocal14 = sub_0000000143E00D80(&tLocal12, sub_00000001405D4C70(&tLocal13, &pArg1->n50, nullptr), pArg1);
        sub_0000000143E00B60(pLocal11, &tLocal9, pLocal14);
        sub_0000000143E00F80(&tLocal12);
        sub_00000001405D99E0(&tLocal13);
        pArg1->n18 = 2;
        sub_00000001454B9500(&tLocal9);
    }
}
