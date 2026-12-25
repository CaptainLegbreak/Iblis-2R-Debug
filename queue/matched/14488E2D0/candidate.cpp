// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14488C170;
struct Object_14488DC60;
struct Object_14488DD60;
struct Object_14488FEE0;
struct Object_14488FFF0;
struct Object_14488E2D0;
struct Object_14488E2D0_1;
struct Object_14488E2D0_2;
struct Object_14488E2D0_3;
struct Object_14488E2D0_4;
struct Object_14488E2D0_5;
struct Object_14488E2D0_6;
struct Object_14488E2D0_7;
struct Object_14488E2D0_8;
struct Object_14488E2D0_9;
struct Object_14488E2D0_10;
struct Object_14488E2D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
};
struct Object_14488E2D0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14488E2D0_2
{
    Object_14488E2D0_1* p00;            // 0x00
};
struct Object_14488E2D0_3
{
    void* p00;                          // 0x00
};
struct Object_14488E2D0_4
{
    long long _unk0x00[5];
};
struct Object_14488E2D0_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14488E2D0_6
{
    Object_14488E2D0_5* p00;            // 0x00
};
struct Object_14488E2D0_7
{
    void* p00;                          // 0x00
};
struct Object_14488E2D0_8
{
    long long _unk0x00[5];
};
struct Object_14488E2D0_9
{
    void* _unk0x00[3];
};
struct Object_14488E2D0_10
{
    long long _unk0x00[5];
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_000000014197C4A0();   // 0x000000014197C4A0
char const* bcStrStr(void*, void*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
bool sub_000000014488C170(Object_14488C170*);   // 0x000000014488C170
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(Object_14488DD60*, int);   // 0x000000014488DD60
void sub_000000014488E890(void*, void*);   // 0x000000014488E890
void sub_000000014488FEE0(Object_14488FEE0*, void*);   // 0x000000014488FEE0
void sub_000000014488FFF0(Object_14488FFF0*, void*);   // 0x000000014488FFF0
void sub_0000000144894B00(void*, void*);   // 0x0000000144894B00
void sub_0000000144895710(void*, void*);   // 0x0000000144895710
void sub_0000000144895930(void*, void*);   // 0x0000000144895930
void* sub_000000014489FE80(void*, void*, void*, void*);   // 0x000000014489FE80
void* sub_00000001448A26C0(void*, void*);   // 0x00000001448A26C0
void* sub_00000001448A3420(void*, void*);   // 0x00000001448A3420
void sub_00000001448A8D40(void*);   // 0x00000001448A8D40
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void* sub_00000001448B0700(void*);   // 0x00000001448B0700
void* sub_00000001448B32B0(void*);   // 0x00000001448B32B0
void* sub_00000001448B32D0(void*);   // 0x00000001448B32D0
void sub_0000000144A87370(void*, void*, void*);   // 0x0000000144A87370

// 0x000000014488E2D0
void sub_000000014488E2D0(Object_14488E2D0* pArg1, void* pArg2)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 409, "-- CAuthHandler::OnExternalChallenge -- ");
    if (sub_00000001448A9570(&pArg1->n48))
    {
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp"
        D2_ASSERT_TEXT(sub_00000001403BD260(sub_00000001448B32D0(pArg2), (void*)"web_auth_url"), "tRequest.payload_type() == \"web_auth_url\"");
        Erase(&pArg1->n58, sub_00000001448B32B0(pArg2));
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 416, "--CAuthHandler::OnExternalChallenge() -- payload: %s", c_str(&pArg1->n58));
        if (sub_000000014197C4A0())
        {
            if (sub_00000001403BD260(&pArg1->n58, (void*)"psn://auth") || sub_00000001403BD260(&pArg1->n58, (void*)"xbl3://auth") || sub_00000001403BD260(&pArg1->n58, (void*)"nintendo://auth"))
            {
                sub_000000014488DD60((Object_14488DD60*)pArg1, 6);
                Object_14488E2D0_2* pLocal1 = (Object_14488E2D0_2*)sub_00000001448A96E0(&pArg1->n48);
                void* pLocal2 = pLocal1->p00->p18;
                void* pLocal3;
                Object_14488E2D0_4 tLocal4;
                sub_0000000144895710(&tLocal4, ((Object_14488E2D0_3*)sub_00000001448A3420(&pLocal3, pArg1))->p00);
                ((void (*)(void*, void*))pLocal2)(pLocal1, &tLocal4);
                sub_0000000143C593A0(&tLocal4);
                return;
            }
            else
            {
                if (bcStrStr(c_str(&pArg1->n58), (void*)"externalChallenge=legal"))
                {
                    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 430, "-- CAuthHandler::OnExternalChallenge -- ", c_str(&pArg1->n58));
                    sub_000000014488FFF0((Object_14488FFF0*)pArg1, &pArg1->n58);
                }
                else
                {
                    if (bcStrStr(c_str(&pArg1->n58), (void*)"externalChallenge=login"))
                    {
                        sub_000000014488DD60((Object_14488DD60*)pArg1, 6);
                        Object_14488E2D0_6* pLocal5 = (Object_14488E2D0_6*)sub_00000001448A96E0(&pArg1->n48);
                        void* pLocal6 = pLocal5->p00->p18;
                        Object_14488E2D0_8 tLocal8;
                        void* pLocal7;
                        sub_0000000144894B00(&tLocal8, ((Object_14488E2D0_7*)sub_00000001448A26C0(&pLocal7, pArg1))->p00);
                        ((void (*)(void*, void*))pLocal6)(pLocal5, &tLocal8);
                        sub_0000000143C593A0(&tLocal8);
                        return;
                    }
                    else
                    {
                        sub_000000014488FEE0((Object_14488FEE0*)pArg1, &pArg1->n58);
                    }
                }
            }
        }
        else
        {
            if (sub_000000014488C170((Object_14488C170*)sub_00000001448B0700(sub_00000001448A96E0(&pArg1->n48))))
            {
                LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 454, "-- CAuthHandler::OnExternalChallenge() - Aurora has rejected the token.");
                sub_000000014488DC60((Object_14488DC60*)pArg1, 7);
            }
            else
            {
                void* pLocal9 = sub_00000001448A9740(&pArg1->n30);
                Object_14488E2D0_9 tLocal11;
                void* pLocal10 = &tLocal11;
                void* pLocal12 = pArg1;
                void* pLocal13 = (void*)sub_000000014488E890;
                Object_14488E2D0_10 tLocal14;
                sub_0000000144895930(&tLocal14, sub_000000014489FE80(pLocal10, &pLocal13, &pLocal12, g_0000000148FE176B));
                sub_0000000144A87370(pLocal9, &pArg1->n58, &tLocal14);
                sub_00000001448A8D40(&tLocal14);
            }
        }
        return;
    }
    LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 467, "-- CAuthHandler::OnExternalChallenge logonCB not set -- ");
}
