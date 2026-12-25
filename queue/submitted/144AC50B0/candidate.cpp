// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_144AC50B0)(void*, int, void*);
typedef void (*Fn_144AC50B0_1)(void*, int);
struct Object_144ABE670;
struct Object_144AC50B0;
struct Object_144AC50B0_1;
struct Object_144AC50B0_10;
struct Object_144AC50B0_11;
struct Object_144AC50B0_12;
struct Object_144AC50B0_13;
struct Object_144AC50B0_14;
struct Object_144AC50B0_15;
struct Object_144AC50B0_16;
struct Object_144AC50B0_17;
struct Object_144AC50B0_18;
struct Object_144AC50B0_19;
struct Object_144AC50B0_2;
struct Object_144AC50B0_20;
struct Object_144AC50B0_21;
struct Object_144AC50B0_22;
struct Object_144AC50B0_23;
struct Object_144AC50B0_24;
struct Object_144AC50B0_25;
struct Object_144AC50B0_26;
struct Object_144AC50B0_27;
struct Object_144AC50B0_28;
struct Object_144AC50B0_3;
struct Object_144AC50B0_4;
struct Object_144AC50B0_5;
struct Object_144AC50B0_6;
struct Object_144AC50B0_7;
struct Object_144AC50B0_8;
struct Object_144AC50B0_9;
struct Object_144AC50B0_28
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_27
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_26
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_25
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_24
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_23
{
    char _unk0x00[0x28];
};
struct Object_144AC50B0_22
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_21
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
struct Object_144AC50B0_20
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_19
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_18
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_17
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_16
{
    char _unk0x00[0x8];
    Fn_144AC50B0 p08;                       // 0x08
    Fn_144AC50B0_1 p10;                     // 0x10
};
struct Object_144AC50B0_15
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_14
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_13
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_12
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_11
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_10
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_9
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_8
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_7
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_6
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_5
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_4
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_3
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_2
{
    char _unk0x00[0x10];
};
struct Object_144AC50B0_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_144AC50B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x37];
    Object_144AC50B0_16* p80;               // 0x80
    char _unk0x88[0x138];
    void* p1C0;                             // 0x1C0
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F610(void*, void*);   // 0x0000000144A2F610
void* sub_0000000144A2F650(void*, void*);   // 0x0000000144A2F650
void* sub_0000000144A2F7D0(void*, void*);   // 0x0000000144A2F7D0
void* sub_0000000144A2FAD0(void*, void*);   // 0x0000000144A2FAD0
void* sub_0000000144A2FCD0(void*, void*);   // 0x0000000144A2FCD0
void* sub_0000000144A2FD50(void*, void*);   // 0x0000000144A2FD50
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A30F00(void*, void*, void*);   // 0x0000000144A30F00
void* sub_0000000144A30F40(void*, void*, void*);   // 0x0000000144A30F40
void* sub_0000000144A310C0(void*, void*, void*);   // 0x0000000144A310C0
void* sub_0000000144A313C0(void*, void*, void*);   // 0x0000000144A313C0
void* sub_0000000144A315C0(void*, void*, void*);   // 0x0000000144A315C0
void* sub_0000000144A31640(void*, void*, void*);   // 0x0000000144A31640
bool sub_0000000144A36960(void*, void*);   // 0x0000000144A36960
int sub_0000000144A39D10(void*);   // 0x0000000144A39D10
void* sub_0000000144A63D70(void*, void*);   // 0x0000000144A63D70
void* sub_0000000144A63F30(void*, void*);   // 0x0000000144A63F30
void* sub_0000000144A64D00(void*, void*, void*);   // 0x0000000144A64D00
void* sub_0000000144A64EC0(void*, void*, void*);   // 0x0000000144A64EC0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC2F00(void*, void*, int);   // 0x0000000144AC2F00
void* sub_0000000144AC30E0(void*, void*, int, int);   // 0x0000000144AC30E0
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACB8C0(void*, void*);   // 0x0000000144ACB8C0
void* sub_0000000144ACB900(void*, void*);   // 0x0000000144ACB900
void* sub_0000000144ACBB00(void*, void*);   // 0x0000000144ACBB00
void sub_0000000144ACBDF0(void*, void*, void*, void*);   // 0x0000000144ACBDF0
void* sub_0000000144ACCE50(void*, void*, void*);   // 0x0000000144ACCE50
void* sub_0000000144ACCE90(void*, void*, void*);   // 0x0000000144ACCE90
void* sub_0000000144ACD110(void*, void*, void*);   // 0x0000000144ACD110
void* sub_0000000144AD15B0(void*, int, void*, void*, void*);   // 0x0000000144AD15B0
void* sub_0000000144AD2EF0(void*);   // 0x0000000144AD2EF0
void* sub_0000000144AD5B30(void*, int);   // 0x0000000144AD5B30
bool sub_0000000144AD6120(void*);   // 0x0000000144AD6120
int sub_0000000144ADACA0(void*);   // 0x0000000144ADACA0
int sub_0000000144ADCA30(void*);   // 0x0000000144ADCA30
int sub_0000000144ADCA50(void*);   // 0x0000000144ADCA50
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330
void* sub_0000000144B0D030(void*, void*);   // 0x0000000144B0D030
void* sub_0000000144B18EA0(void*, int);   // 0x0000000144B18EA0
void* sub_0000000144B19260(void*);   // 0x0000000144B19260

// 0x0000000144AC50B0
void sub_0000000144AC50B0(Object_144AC50B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144B0C330(pArg3);
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp"
    D2_ASSERT_TEXT(!sub_0000000144ADCA50(pLocal1), "protoHeader.service_id() == 0");
    int nLocal2 = sub_0000000144ADCA30(pLocal1);
    void* pLocal3 = &pArg1->n48;
    void* pLocal4 = sub_0000000144AD5B30(pLocal3, nLocal2);
    int nLocal5 = sub_0000000144ADACA0(pLocal1);
    Object_144AC50B0_1* pLocal6 = pLocal4 ? (Object_144AC50B0_1*)sub_0000000144B18EA0(pLocal4, nLocal5) : nullptr;
    void* pLocal7 = pLocal6 ? pLocal6->p28 : nullptr;
    if (!pLocal4)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal8 = sub_0000000144AC7F90(0);
                int nLocal9 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal10;
                sub_0000000144ABE670(&tLocal10, nLocal9, pLocal8, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 573);
                Object_144AC50B0_2 tLocal11;
                void* pLocal12 = sub_0000000144ACB8C0(&tLocal10, sub_0000000144ACCE50(&tLocal11, (void*)"event", (void*)"invalid_service_hash"));
                Object_144AC50B0_3 tLocal13;
                void* pLocal14 = sub_0000000144A30EC0(&tLocal13, (void*)"class", (void*)"rpc::Connection");
                void* pLocal15 = sub_0000000144A2F5D0(pLocal12, pLocal14);
                Object_144AC50B0_4 tLocal16;
                void* pLocal17 = sub_0000000144A313C0(&tLocal16, (void*)"method", (void*)"DecodeRequestMessage");
                void* pLocal18 = sub_0000000144A2FAD0(pLocal15, pLocal17);
                Object_144AC50B0_5 tLocal19;
                void* pLocal20 = sub_0000000144ACD110(&tLocal19, (void*)"serviceHash", &nLocal2);
                void* pLocal21 = sub_0000000144ACBB00(pLocal18, pLocal20);
                Object_144AC50B0_6 tLocal22;
                void* pLocal23 = sub_0000000144A31640(&tLocal22, (void*)"header", pLocal1);
                sub_0000000144A2FD50(pLocal21, pLocal23);
                sub_0000000144ABE810(&tLocal10);
            }
        } while (0);
        sub_0000000144AC2F00(pArg1, pLocal1, 0xBC2);
        return;
    }
    if (!pLocal7)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal24 = sub_0000000144AC7F90(0);
                int nLocal25 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal26;
                sub_0000000144ABE670(&tLocal26, nLocal25, pLocal24, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 587);
                Object_144AC50B0_7 tLocal27;
                void* pLocal28 = sub_0000000144A2F650(&tLocal26, sub_0000000144A30F40(&tLocal27, (void*)"event", (void*)"invalid_method_type"));
                Object_144AC50B0_8 tLocal29;
                void* pLocal30 = sub_0000000144A30EC0(&tLocal29, (void*)"class", (void*)"rpc::Connection");
                void* pLocal31 = sub_0000000144A2F5D0(pLocal28, pLocal30);
                Object_144AC50B0_9 tLocal32;
                void* pLocal33 = sub_0000000144A313C0(&tLocal32, (void*)"method", (void*)"DecodeRequestMessage");
                void* pLocal34 = sub_0000000144A2FAD0(pLocal31, pLocal33);
                Object_144AC50B0_10 tLocal35;
                void* pLocal36 = sub_0000000144ACD110(&tLocal35, (void*)"serviceHash", &nLocal2);
                void* pLocal37 = sub_0000000144ACBB00(pLocal34, pLocal36);
                Object_144AC50B0_11 tLocal38;
                void* pLocal39 = sub_0000000144A31640(&tLocal38, (void*)"header", pLocal1);
                sub_0000000144A2FD50(pLocal37, pLocal39);
                sub_0000000144ABE810(&tLocal26);
            }
        } while (0);
        return;
    }
    if (sub_0000000144AD6120(pLocal6))
    {
        void* pLocal40 = operator new(224);
        void* pLocal41 = pLocal40 ? sub_0000000144B0D030(pLocal40, pArg3) : nullptr;
        if (!pLocal41)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                {
                    void* pLocal42 = sub_0000000144AC7F90(0);
                    int nLocal43 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal44;
                    sub_0000000144ABE670(&tLocal44, nLocal43, pLocal42, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 603);
                    Object_144AC50B0_12 tLocal45;
                    void* pLocal46 = sub_0000000144ACB900(&tLocal44, sub_0000000144ACCE90(&tLocal45, (void*)"event", (void*)"rpc_memory_allocation_error"));
                    Object_144AC50B0_13 tLocal47;
                    void* pLocal48 = sub_0000000144A30EC0(&tLocal47, (void*)"class", (void*)"rpc::Connection");
                    void* pLocal49 = sub_0000000144A2F5D0(pLocal46, pLocal48);
                    Object_144AC50B0_14 tLocal50;
                    void* pLocal51 = sub_0000000144A313C0(&tLocal50, (void*)"method", (void*)"DecodeRequestMessage");
                    void* pLocal52 = sub_0000000144A2FAD0(pLocal49, pLocal51);
                    Object_144AC50B0_15 tLocal53;
                    void* pLocal54 = sub_0000000144A31640(&tLocal53, (void*)"header", pLocal1);
                    sub_0000000144A2FD50(pLocal52, pLocal54);
                    sub_0000000144ABE810(&tLocal44);
                }
            } while (0);
            sub_0000000144AC2F00(pArg1, pLocal1, 1);
            return;
        }
        void* pLocal55 = &pArg1->p80;
        Fn_144AC50B0 pLocal56 = pArg1->p80->p08;
        int nLocal57 = sub_0000000144A39D10(pLocal1);
        if (!pLocal56(pLocal55, nLocal57, pLocal41))
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
                {
                    void* pLocal58 = sub_0000000144AC7F90(0);
                    int nLocal59 = sub_0000000144AC1CC0();
                    Object_144ABE670 tLocal60;
                    sub_0000000144ABE670(&tLocal60, nLocal59, pLocal58, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 616);
                    Object_144AC50B0_17 tLocal61;
                    void* pLocal62 = sub_0000000144A2F610(&tLocal60, sub_0000000144A30F00(&tLocal61, (void*)"event", (void*)"rpc_invalid_token"));
                    Object_144AC50B0_18 tLocal63;
                    void* pLocal64 = sub_0000000144A30EC0(&tLocal63, (void*)"class", (void*)"rpc::Connection");
                    void* pLocal65 = sub_0000000144A2F5D0(pLocal62, pLocal64);
                    Object_144AC50B0_19 tLocal66;
                    void* pLocal67 = sub_0000000144A313C0(&tLocal66, (void*)"method", (void*)"DecodeRequestMessage");
                    void* pLocal68 = sub_0000000144A2FAD0(pLocal65, pLocal67);
                    Object_144AC50B0_20 tLocal69;
                    void* pLocal70 = sub_0000000144A31640(&tLocal69, (void*)"header", pLocal1);
                    sub_0000000144A2FD50(pLocal68, pLocal70);
                    sub_0000000144ABE810(&tLocal60);
                }
            } while (0);
            sub_0000000144AC2F00(pArg1, pLocal1, 1);
            return;
        }
    }
    void* pLocal71 = sub_0000000144B19260(pArg1->p1C0);
    Object_144AC50B0_21* pLocal72 = (Object_144AC50B0_21*)sub_0000000144AD2EF0(&pArg1->n10);
    void* pLocal73 = pLocal72->Slot9();
    sub_0000000144ACBDF0(pLocal71, &pLocal4, &pLocal6, &pLocal73);
    int nLocal74 = sub_0000000144ADACA0(pLocal1);
    int nLocal75 = nLocal2;
    Object_144AC50B0_22 tLocal76;
    sub_0000000144AC30E0(&tLocal76, pArg1, nLocal75, nLocal74);
    Object_144AC50B0_22* pLocal77 = &tLocal76;
    void* pLocal78 = pLocal7;
    int nLocal79 = sub_0000000144AC1EB0(pArg1);
    Object_144AC50B0_23 tLocal80;
    if (!sub_0000000144A36960(pArg2, sub_0000000144AD15B0(&tLocal80, nLocal79, pLocal1, pLocal78, pLocal77)) && sub_0000000144AD6120(pLocal6))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal81 = sub_0000000144AC7F90(0);
                int nLocal82 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal83;
                sub_0000000144ABE670(&tLocal83, nLocal82, pLocal81, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 643);
                Object_144AC50B0_24 tLocal84;
                void* pLocal85 = sub_0000000144A2F7D0(&tLocal83, sub_0000000144A310C0(&tLocal84, (void*)"event", (void*)"Unhandled Incoming Request"));
                Object_144AC50B0_25 tLocal86;
                void* pLocal87 = sub_0000000144A313C0(&tLocal86, (void*)"method", (void*)"DecodeRequestMessage");
                void* pLocal88 = sub_0000000144A2FAD0(pLocal85, pLocal87);
                Object_144AC50B0_26 tLocal89;
                void* pLocal90 = sub_0000000144A64D00(&tLocal89, (void*)"type", &pLocal7);
                void* pLocal91 = sub_0000000144A63D70(pLocal88, pLocal90);
                Object_144AC50B0_27 tLocal92;
                void* pLocal93 = sub_0000000144A64EC0(&tLocal92, (void*)"header", pLocal1);
                void* pLocal94 = sub_0000000144A63F30(pLocal91, pLocal93);
                Object_144AC50B0_28 tLocal95;
                void* pLocal96 = sub_0000000144A315C0(&tLocal95, (void*)"connectionId", &pArg1->n08);
                sub_0000000144A2FCD0(pLocal94, pLocal96);
                sub_0000000144ABE810(&tLocal83);
            }
        } while (0);
        sub_0000000144AC2F00(pArg1, pLocal1, 13);
        void* pLocal97 = &pArg1->p80;
        Fn_144AC50B0_1 pLocal98 = pArg1->p80->p10;
        int nLocal99 = sub_0000000144A39D10(pLocal1);
        pLocal98(pLocal97, nLocal99);
    }
}
