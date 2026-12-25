// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_144AC5D50)(void*, int);
struct Object_144ABE670;
struct Object_144AC5D50;
struct Object_144AC5D50_1;
struct Object_144AC5D50_10;
struct Object_144AC5D50_11;
struct Object_144AC5D50_12;
struct Object_144AC5D50_13;
struct Object_144AC5D50_2;
struct Object_144AC5D50_3;
struct Object_144AC5D50_4;
struct Object_144AC5D50_5;
struct Object_144AC5D50_6;
struct Object_144AC5D50_7;
struct Object_144AC5D50_8;
struct Object_144AC5D50_9;
namespace bgs { namespace protocol { struct Header; } }
struct Object_144AC5D50_13
{
    char _unk0x00[0x28];
};
struct Object_144AC5D50_12
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_11
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void* Slot9();
};
struct Object_144AC5D50_10
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_9
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_8
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_7
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_6
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_144AC5D50_5
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_4
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_3
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_2
{
    char _unk0x00[0x10];
};
struct Object_144AC5D50_1
{
    char _unk0x00[0x10];
    Fn_144AC5D50 p10;                       // 0x10
};
struct Object_144AC5D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x87];
    Object_144AC5D50_1* pA8;                // 0xA8
    char _unk0xB0[0x110];
    void* p1C0;                             // 0x1C0
};
namespace bgs { namespace protocol { 
struct Header
{
    Header();   // 0x0000000144E32EB0
    char _unk0x00[0xD0];
};
}}
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F750(void*, void*);   // 0x0000000144A2F750
void* sub_0000000144A2FB10(void*, void*);   // 0x0000000144A2FB10
void* sub_0000000144A2FD50(void*, void*);   // 0x0000000144A2FD50
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A31040(void*, void*, void*);   // 0x0000000144A31040
void* sub_0000000144A31400(void*, void*, void*);   // 0x0000000144A31400
void* sub_0000000144A31640(void*, void*, void*);   // 0x0000000144A31640
bool sub_0000000144A36960(void*, void*);   // 0x0000000144A36960
int sub_0000000144A39D10(void*);   // 0x0000000144A39D10
void* sub_0000000144A63DF0(void*, void*);   // 0x0000000144A63DF0
void* sub_0000000144A64D80(void*, void*, void*);   // 0x0000000144A64D80
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void* sub_0000000144AC30E0(void*, void*, int, int);   // 0x0000000144AC30E0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBB00(void*, void*);   // 0x0000000144ACBB00
void sub_0000000144ACC240(void*, void*, void*, void*);   // 0x0000000144ACC240
void* sub_0000000144ACD110(void*, void*, void*);   // 0x0000000144ACD110
void* sub_0000000144AD15B0(void*, int, void*, void*, void*);   // 0x0000000144AD15B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0
int sub_0000000144ADACA0(void*);   // 0x0000000144ADACA0
int sub_0000000144ADCA30(void*);   // 0x0000000144ADCA30
int sub_0000000144ADCA50(void*);   // 0x0000000144ADCA50
void sub_0000000144B0C220(void*, int, int, int, void*);   // 0x0000000144B0C220
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330
void* sub_0000000144B0D140(void*);   // 0x0000000144B0D140
int sub_0000000144B0D160(void*);   // 0x0000000144B0D160
void* sub_0000000144B0DB10(void*, int);   // 0x0000000144B0DB10
void* sub_0000000144B18EA0(void*, int);   // 0x0000000144B18EA0
void* sub_0000000144B19280(void*);   // 0x0000000144B19280
void sub_0000000144E32F50(void*);   // 0x0000000144E32F50
// iblis: differs a destructor, called for a part of the object

// 0x0000000144AC5D50
void sub_0000000144AC5D50(Object_144AC5D50* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144B0C330(pArg3);
#line 480 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
    D2_ASSERT_TEXT(sub_0000000144ADCA50(pLocal1) == 254, "protoHeader.service_id() == RESPONSE_SERVICE_ID");
    void* pLocal2 = &pArg1->pA8;
    void* pLocal3 = sub_0000000144B0DB10(pLocal2, sub_0000000144A39D10(pLocal1));
    if (!pLocal3)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144AC7F90(0);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal6;
                sub_0000000144ABE670(&tLocal6, nLocal5, pLocal4, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 492);
                Object_144AC5D50_2 tLocal7;
                void* pLocal8 = sub_0000000144A63DF0(&tLocal6, sub_0000000144A64D80(&tLocal7, (void*)"event", (void*)"rpc_outbound_context_not_found"));
                Object_144AC5D50_3 tLocal9;
                void* pLocal10 = sub_0000000144A30EC0(&tLocal9, (void*)"class", (void*)"rpc::Connection");
                void* pLocal11 = sub_0000000144A2F5D0(pLocal8, pLocal10);
                Object_144AC5D50_4 tLocal12;
                void* pLocal13 = sub_0000000144A31400(&tLocal12, (void*)"method", (void*)"DecodeResponseMessage");
                void* pLocal14 = sub_0000000144A2FB10(pLocal11, pLocal13);
                Object_144AC5D50_5 tLocal15;
                void* pLocal16 = sub_0000000144A31640(&tLocal15, (void*)"header", pLocal1);
                sub_0000000144A2FD50(pLocal14, pLocal16);
                sub_0000000144ABE810(&tLocal6);
            }
        } while (0);
        return;
    }
    void* pLocal17 = sub_0000000144B0C330(sub_0000000144B0D140(pLocal3));
    int nLocal18 = sub_0000000144ADCA30(pLocal17);
    int nLocal19 = sub_0000000144ADACA0(pLocal17);
    bgs::protocol::Header tLocal20;
    int nLocal21 = sub_0000000144B0D160(pLocal3);
    int nLocal22 = nLocal18;
    sub_0000000144B0C220(pArg3, nLocal22, nLocal19, nLocal21, &tLocal20);
    void* pLocal23 = &pArg1->n20;
    void* pLocal24 = sub_0000000144AD5BF0(pLocal23, nLocal18);
    Object_144AC5D50_6* pLocal25 = pLocal24 ? (Object_144AC5D50_6*)sub_0000000144B18EA0(pLocal24, nLocal19) : nullptr;
    if (!pLocal24 || !pLocal25)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal26 = sub_0000000144AC7F90(0);
                int nLocal27 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal28;
                sub_0000000144ABE670(&tLocal28, nLocal27, pLocal26, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 526);
                Object_144AC5D50_7 tLocal29;
                void* pLocal30 = sub_0000000144A2F750(&tLocal28, sub_0000000144A31040(&tLocal29, (void*)"event", (void*)"rpc_invalid_service_hash"));
                Object_144AC5D50_8 tLocal31;
                void* pLocal32 = sub_0000000144A30EC0(&tLocal31, (void*)"class", (void*)"rpc::Connection");
                void* pLocal33 = sub_0000000144A2F5D0(pLocal30, pLocal32);
                Object_144AC5D50_9 tLocal34;
                void* pLocal35 = sub_0000000144A31400(&tLocal34, (void*)"method", (void*)"DecodeResponseMessage");
                void* pLocal36 = sub_0000000144A2FB10(pLocal33, pLocal35);
                Object_144AC5D50_10 tLocal37;
                void* pLocal38 = sub_0000000144ACD110(&tLocal37, (void*)"serviceHash", &nLocal18);
                sub_0000000144ACBB00(pLocal36, pLocal38);
                sub_0000000144ABE810(&tLocal28);
            }
        } while (0);
        sub_0000000144E32F50(&tLocal20);
        return;
    }
    void* pLocal39 = sub_0000000144B19280(pArg1->p1C0);
    Object_144AC5D50_11* pLocal40 = (Object_144AC5D50_11*)sub_0000000144AD2EF0(&pArg1->n10);
    void* pLocal41 = pLocal40->Slot9();
    sub_0000000144ACC240(pLocal39, &pLocal24, &pLocal25, &pLocal41);
    int nLocal42 = sub_0000000144ADACA0(pLocal17);
    int nLocal43 = nLocal18;
    Object_144AC5D50_12 tLocal44;
    sub_0000000144AC30E0(&tLocal44, pArg1, nLocal43, nLocal42);
    Object_144AC5D50_12* pLocal45 = &tLocal44;
    void* pLocal46 = pLocal25->p28;
    int nLocal47 = sub_0000000144AC1EB0(pArg1);
    Object_144AC5D50_13 tLocal48;
    sub_0000000144A36960(pArg2, sub_0000000144AD15B0(&tLocal48, nLocal47, &tLocal20, pLocal46, pLocal45));
    void* pLocal49 = &pArg1->pA8;
    Fn_144AC5D50 pLocal50 = pArg1->pA8->p10;
    int nLocal51 = sub_0000000144A39D10(pLocal1);
    pLocal50(pLocal49, nLocal51);
    sub_0000000144E32F50(&tLocal20);
}
