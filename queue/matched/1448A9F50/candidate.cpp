// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DC60;
struct Object_1448A9F50;
struct Object_1448A9F50_1;
struct Object_1448A9F50_2;
struct Object_1448A9F50_2
{
    char _unk0x00[0x28];
};
struct Object_1448A9F50_1
{
    void* _unk0x00[3];
};
struct Object_1448A9F50
{
    Object_14488DC60* p00;                  // 0x00
};
struct Object_14488DC60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014488C1B0(void*);   // 0x000000014488C1B0
void* sub_000000014488C210(void*);   // 0x000000014488C210
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_000000014488F100(void*, void*);   // 0x000000014488F100
void* sub_0000000144895B60(void*, void*);   // 0x0000000144895B60
void* sub_000000014489FFC0(void*, void*, void*, void*);   // 0x000000014489FFC0
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void* sub_00000001448B0700(void*);   // 0x00000001448B0700
void sub_0000000144A87D40(void*, void*, void*, void*, void*, void*);   // 0x0000000144A87D40

// 0x00000001448A9F50
void sub_00000001448A9F50(Object_1448A9F50* pArg1, void* pArg2)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 550, (char const*)"-- CAuthHandler::SubmitCaptcha(%s)", sub_000000014033DC20(pArg2));
    if (!sub_00000001448A9570(&pArg1->p00->n48) || !sub_0000000140363840(pArg2))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 554, (char const*)"-- CAuthHandler::SubmitCaptcha captcha empty");
        Object_14488DC60* pLocal1 = pArg1->p00;
        sub_000000014488DC60(pLocal1, 3);
        return;
    }
    Object_14488DC60* pLocal2 = pArg1->p00;
    sub_000000014488DD60(pLocal2, 1);
    void* pLocal3 = sub_00000001448A9740(&pArg1->p00->n30);
    Object_1448A9F50_1 tLocal4;
    Object_1448A9F50_1* pLocal5 = &tLocal4;
    void* pLocal6 = (void*)sub_000000014488F100;
    Object_1448A9F50_2 tLocal7;
    sub_0000000144895B60(&tLocal7, sub_000000014489FFC0(pLocal5, &pLocal6, &pArg1->p00, g_0000000148FE176B));
    void* pLocal8 = sub_000000014488C210(sub_00000001448B0700(sub_00000001448A96E0(&pArg1->p00->n48)));
    void* pLocal9 = sub_000000014488C1B0(sub_00000001448B0700(sub_00000001448A96E0(&pArg1->p00->n48)));
    void* pLocal10 = &pArg1->p00->n58;
    sub_0000000144A87D40(pLocal3, pLocal10, pLocal9, pLocal8, pArg2, &tLocal7);
    sub_00000001448A8D70(&tLocal7);
}
