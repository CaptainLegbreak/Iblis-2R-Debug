// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488DC60;
struct Object_14488F820;
struct Object_14488F820_1;
struct Object_14488F820_2;
struct Object_14488F820_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14488F820_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14488F820
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_14488DC60
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    long long n88;                          // 0x88
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_0000000144890390(void*, unsigned char, int);   // 0x0000000144890390
void sub_00000001448907B0(void*, int, void*);   // 0x00000001448907B0
void* sub_00000001448A2010(void*);   // 0x00000001448A2010
// iblis: differs its verified types are not declared in this unit
void sub_00000001448A9050(void*);   // 0x00000001448A9050
void* sub_00000001448A9280(void*, void*);   // 0x00000001448A9280
void* sub_00000001448A9370(void*, void*);   // 0x00000001448A9370
bool sub_00000001448A9530(void*);   // 0x00000001448A9530
void* sub_00000001448A9620(void*);   // 0x00000001448A9620
void* sub_00000001448A97A0(void*);   // 0x00000001448A97A0

// 0x000000014488F820
void sub_000000014488F820(Object_14488DC60* pArg1, int* pArg2)
{
    if (*pArg2 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 629, (char const*)"-- CAuthHandler::OnPostLogonFormResult failed to retrieve legal form info");
        sub_000000014488DC60(pArg1, 1);
        return;
    }
    if (!sub_00000001448A9530(&pArg1->n80))
    {
        void* pLocal1;
        sub_00000001448A9280(&pArg1->n80, sub_00000001448A2010(&pLocal1));
        sub_00000001448A9050(&pLocal1);
    }
    sub_00000001448A9370(sub_00000001448A97A0(&pArg1->n80), pArg2);
    pArg1->n88 = 0;
    sub_000000014488DD60(pArg1, 4);
    void* pLocal2 = &((Object_14488F820*)sub_00000001448A9620(&pArg1->n80))->n58;
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 645, (char const*)"-- CAuthHandler::OnPostLogonFormResult requesting a legal form:[%s]", sub_000000014033DC20(sub_00000001403C02D0(pLocal2, nullptr)));
    if (!sub_00000001403B8000(&((Object_14488F820_1*)sub_00000001448A9620(&pArg1->n80))->n58))
    {
        sub_0000000144890390(pArg1, 0, 2);
        return;
    }
    void* pLocal3 = &((Object_14488F820_2*)sub_00000001448A9620(&pArg1->n80))->n58;
    long long nLocal4 = pArg1->n88;
    ++pArg1->n88;
    sub_00000001448907B0(pArg1, 2, sub_00000001403C02D0(pLocal3, (void*)nLocal4));
}
