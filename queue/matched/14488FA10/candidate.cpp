// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488FA10)(void*, void*, void*);
struct Object_14488DC60;
struct Object_14488FA10;
struct Object_14488FA10_1;
struct Object_14488FA10_2;
struct Object_14488FA10_3;
struct Object_14488FA10_3
{
    char _unk0x00[0x28];
};
struct Object_14488FA10_2
{
    void* _unk0x00[3];
};
struct Object_14488FA10_1
{
    char _unk0x00[0x40];
    Fn_14488FA10 p40;                       // 0x40
};
struct Object_14488FA10
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};
struct Object_14488DC60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_0000000144890390(void*, unsigned char, int);   // 0x0000000144890390
void* sub_0000000144896C90(void*, void*);   // 0x0000000144896C90
void* sub_00000001448A0A10(void*, void*, void*, void*, void*);   // 0x00000001448A0A10
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488FA10
void sub_000000014488FA10(Object_14488DC60* pArg1, Object_14488FA10* pArg2)
{
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 687, (char const*)"-- CAuthHandler::OnGetLegalForm() %d", pArg2->n00);
    if (!sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 691, (char const*)"-- CAuthHandler::OnGetLegalForm() early out");
        sub_000000014488DC60(pArg1, 1);
        return;
    }
    if (pArg2->n00 != 0)
    {
        sub_000000014488DC60(pArg1, pArg2->n00);
        return;
    }
    Object_14488FA10_1** pLocal1 = (Object_14488FA10_1**)sub_00000001448A96E0(&pArg1->n48);
    Fn_14488FA10 pLocal2 = (*pLocal1)->p40;
    Object_14488FA10_2 tLocal3;
    Object_14488FA10_2* pLocal4 = &tLocal3;
    int nLocal5 = 1;
    Object_14488DC60* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000144890390;
    Object_14488FA10_3 tLocal8;
    sub_0000000144896C90(&tLocal8, sub_00000001448A0A10(pLocal4, &pLocal7, &pLocal6, g_0000000148FE176B, &nLocal5));
    pLocal2(pLocal1, &pArg2->n30, &tLocal8);
    sub_0000000140386DF0(&tLocal8);
}
