// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DC60;
struct Object_14488F670;
struct Object_14488F670_1;
struct Object_14488F670_1
{
    char _unk0x00[0x28];
};
struct Object_14488F670
{
    void* _unk0x00[3];
};
struct Object_14488DC60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_000000014488F100(void*, void*);   // 0x000000014488F100
void* sub_0000000144895C70(void*, void*);   // 0x0000000144895C70
void* sub_00000001448A0050(void*, void*, void*, void*);   // 0x00000001448A0050
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void sub_0000000144A88270(void*, void*, void*, void*);   // 0x0000000144A88270

// 0x000000014488F670
void sub_000000014488F670(Object_14488DC60* pArg1, void* pArg2, void* pArg3)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 665, (char const*)"-- CAuthHandler::OnAuthenticatorSubmitted(%s)", sub_000000014033DC20(pArg2));
    if (!sub_00000001448A9570(&pArg1->n48) || !sub_0000000140363840(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 669, (char const*)"-- CAuthHandler::SubmitAuthenticator(%s) early out", sub_000000014033DC20(pArg2));
        sub_000000014488DC60(pArg1, 3);
        return;
    }
    sub_000000014488DD60(pArg1, 3);
    void* pLocal1 = sub_00000001448A9740(&pArg1->n30);
    Object_14488F670 tLocal2;
    Object_14488F670* pLocal3 = &tLocal2;
    Object_14488DC60* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_000000014488F100;
    Object_14488F670_1 tLocal6;
    sub_0000000144895C70(&tLocal6, sub_00000001448A0050(pLocal3, &pLocal5, &pLocal4, g_0000000148FE176B));
    sub_0000000144A88270(pLocal1, pArg3, pArg2, &tLocal6);
    sub_00000001448A8D70(&tLocal6);
}
