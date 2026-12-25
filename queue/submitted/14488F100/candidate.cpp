// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488F100)(void*, int, int, void*);
typedef void (*Fn_14488F100_1)(void*, void*);
struct Buffer;
struct Object_14488DC60;
struct Object_14488E7A0;
struct Object_14488F100;
struct Object_14488F100_1;
struct Object_14488F100_10;
struct Object_14488F100_11;
struct Object_14488F100_2;
struct Object_14488F100_3;
struct Object_14488F100_4;
struct Object_14488F100_5;
struct Object_14488F100_6;
struct Object_14488F100_7;
struct Object_14488F100_8;
struct Object_14488F100_9;
struct Object_144A76B60;
struct Object_14488F100_11
{
    char _unk0x00[0x28];
};
struct Object_14488F100_10
{
    void* _unk0x00[3];
};
struct Object_14488F100_9
{
    char _unk0x00[0x28];
};
struct Object_14488F100_8
{
    void* _unk0x00[3];
};
struct Object_14488F100_7
{
    char _unk0x00[0x28];
};
struct Object_14488F100_6
{
    void* _unk0x00[8];
};
struct Object_14488F100_5
{
    char _unk0x00[0x10];
    Fn_14488F100_1 p10;                     // 0x10
};
struct Object_14488F100_4
{
    char _unk0x00[0x60];
    Fn_14488F100 p60;                       // 0x60
};
struct Object_14488F100_3
{
    char _unk0x00[0x28];
};
struct Object_14488F100_2
{
    void* _unk0x00[3];
};
struct Object_14488F100_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};
struct Object_14488F100
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char n110;                     // 0x110
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
extern char g_0000000148FE179F[];   // 0x0000000148FE179F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014162B440(void*);   // 0x000000014162B440
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_000000014488E7A0(void*, Object_14488E7A0*);   // 0x000000014488E7A0
void sub_000000014488ED00(void*, unsigned char, void*);   // 0x000000014488ED00
void sub_000000014488F670(Object_14488DC60*, void*, void*);   // 0x000000014488F670
void sub_000000014488F820(Object_14488DC60*, int*);   // 0x000000014488F820
void* sub_0000000144895820(void*, void*);   // 0x0000000144895820
void* sub_0000000144895EA0(void*, void*);   // 0x0000000144895EA0
void* sub_0000000144895FB0(void*, void*);   // 0x0000000144895FB0
void* sub_0000000144896A70(void*, void*);   // 0x0000000144896A70
void* sub_000000014489FDF0(void*, void*, void*, void*);   // 0x000000014489FDF0
void* sub_00000001448A01B0(void*, void*, void*, void*);   // 0x00000001448A01B0
void* sub_00000001448A0240(void*, void*, void*, void*, void*);   // 0x00000001448A0240
void* sub_00000001448A08B0(void*, void*, void*, void*, void*);   // 0x00000001448A08B0
void sub_00000001448A8CE0(void*);   // 0x00000001448A8CE0
void sub_00000001448A8D10(void*);   // 0x00000001448A8D10
void sub_00000001448A8DD0(void*);   // 0x00000001448A8DD0
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void sub_0000000144A76B60(Object_144A76B60*, void*, void*, void*);   // 0x0000000144A76B60
void sub_0000000144A87590(void*, void*, unsigned char, void*);   // 0x0000000144A87590
void sub_0000000144A87B30(void*, void*);   // 0x0000000144A87B30

// 0x000000014488F100
void sub_000000014488F100(Object_14488F100_1* pArg1, Object_14488F100* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg2->n08);
    int nLocal2 = pArg2->n00;
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 577, (char const*)"-- CAuthHandler::ProcessLogonFormResult(%u, \"%s\")", nLocal2, pLocal1);
    if (!sub_00000001448A9570(&pArg1->n48))
        return;
    if (pArg2->n00 != 0)
    {
        if (pArg2->nA8)
        {
            sub_000000014488DD60(pArg1, 2);
            void* pLocal3 = sub_00000001448A9740(&pArg1->n30);
            Object_14488F100_2 tLocal4;
            Object_14488F100_2* pLocal5 = &tLocal4;
            unsigned char nLocal6 = 0;
            Object_14488F100_1* pLocal7 = pArg1;
            void* pLocal8 = (void*)sub_000000014488ED00;
            Object_14488F100_3 tLocal9;
            sub_0000000144896A70(&tLocal9, sub_00000001448A08B0(pLocal5, &pLocal8, &pLocal7, &nLocal6, g_0000000148FE176B));
            sub_0000000144A87590(pLocal3, &pArg2->nB0, 0, &tLocal9);
            sub_00000001448A8CE0(&tLocal9);
        }
        else
        {
            Object_14488F100_4** pLocal10 = (Object_14488F100_4**)sub_00000001448A96E0(&pArg1->n48);
            Fn_14488F100 pLocal11 = (*pLocal10)->p60;
            void* pLocal12 = sub_00000001403975D0(&pArg2->n58) ? &pArg2->n08 : &pArg2->n58;
            void* pLocal13 = pLocal12;
            int nLocal14 = pArg2->n00;
            int nLocal15 = pArg1->n50;
            pLocal11(pLocal10, nLocal15, nLocal14, pLocal13);
        }
        return;
    }
    if (pArg2->nD8)
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 602, (char const*)"-- CAuthHandler::ProcessLogonFormResult need authenticator");
        Object_14488F100_5** pLocal16 = (Object_14488F100_5**)sub_00000001448A96E0(&pArg1->n48);
        Fn_14488F100_1 pLocal17 = (*pLocal16)->p10;
        Object_14488F100_6 tLocal18;
        Object_14488F100_6* pLocal19 = &tLocal18;
        Object_14488F100_1* pLocal20 = pArg1;
        void* pLocal21 = (void*)sub_000000014488F670;
        Object_14488F100_7 tLocal22;
        sub_0000000144895FB0(&tLocal22, sub_00000001448A0240(pLocal19, &pLocal21, &pLocal20, g_0000000148FE176B, &pArg2->nE0));
        pLocal17(pLocal16, &tLocal22);
        sub_000000014162B440(&tLocal22);
        return;
    }
    if (pArg2->n108)
    {
        void* pLocal23 = sub_00000001448A9740(&pArg1->n30);
        Object_14488F100_8 tLocal24;
        Object_14488F100_8* pLocal25 = &tLocal24;
        Object_14488F100_1* pLocal26 = pArg1;
        void* pLocal27 = (void*)sub_000000014488F820;
        Object_14488F100_9 tLocal28;
        sub_0000000144895820(&tLocal28, sub_000000014489FDF0(pLocal25, &pLocal27, &pLocal26, g_0000000148FE176B));
        sub_0000000144A87B30(pLocal23, &tLocal28);
        sub_00000001448A8D10(&tLocal28);
        return;
    }
    sub_000000014488DD60(pArg1, 9);
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 616, (char const*)"-- CAuthSession::OnPostLogonFormResult sending credentials");
    Object_144A76B60* pLocal29 = (Object_144A76B60*)sub_00000001448A9680(&pArg1->n28);
    Buffer tLocal30;
    unsigned char nLocal31;
    sub_00000001403353E0(&tLocal30, (void const*)g_0000000148FE179F, (unsigned long long)sub_0000000140335370(&nLocal31));
    Object_14488F100_10 tLocal32;
    Object_14488F100_10* pLocal33 = &tLocal32;
    Object_14488F100_1* pLocal34 = pArg1;
    void* pLocal35 = (void*)sub_000000014488E7A0;
    Object_14488F100_11 tLocal36;
    sub_0000000144895EA0(&tLocal36, sub_00000001448A01B0(pLocal33, &pLocal35, &pLocal34, g_0000000148FE176B));
    sub_0000000144A76B60(pLocal29, &pArg2->n110, &tLocal36, &tLocal30);
    sub_00000001448A8DD0(&tLocal36);
    FreeBuffer(tLocal30);
}
