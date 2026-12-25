// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144890260;
struct Object_144890390;
struct Object_144890390_1;
struct Object_144890390_2;
struct Object_144890390_3;
struct Object_144890390_4;
struct Object_144890390_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_144890390_3
{
    char _unk0x00[0x28];
};
struct Object_144890390_2
{
    void* _unk0x00[3];
};
struct Object_144890390_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144890390
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144890260
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned long long n88;                 // 0x88
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
int sub_000000014197C4A0();   // 0x000000014197C4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488F100(void*, void*);   // 0x000000014488F100
void sub_0000000144890260(Object_144890260*, unsigned char);   // 0x0000000144890260
void sub_00000001448907B0(void*, int, void*);   // 0x00000001448907B0
void* sub_0000000144895C70(void*, void*);   // 0x0000000144895C70
void* sub_00000001448A0050(void*, void*, void*, void*);   // 0x00000001448A0050
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9620(void*);   // 0x00000001448A9620
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void sub_0000000144A88000(void*, void*, unsigned char, void*);   // 0x0000000144A88000

// 0x0000000144890390
void sub_0000000144890390(Object_144890260* pArg1, unsigned char nArg2, int nArg3)
{
    if (!sub_00000001448A9570(&pArg1->n48))
        return;
    if (nArg2 && pArg1->n88 < (unsigned long long)sub_00000001403B8000(&((Object_144890390*)sub_00000001448A9620(&pArg1->n80))->n58))
    {
        void* pLocal1 = &((Object_144890390_1*)sub_00000001448A9620(&pArg1->n80))->n58;
        unsigned long long nLocal2 = pArg1->n88;
        ++pArg1->n88;
        sub_00000001448907B0(pArg1, nArg3, sub_00000001403C02D0(pLocal1, (void*)nLocal2));
        return;
    }
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 888, (char const*)"-- CAuthHandler::OnAcceptLegalForm() bAccepted=%u", nArg2);
    if (!sub_000000014197C4A0())
    {
        void* pLocal3 = sub_00000001448A9740(&pArg1->n30);
        Object_144890390_2 tLocal4;
        Object_144890390_2* pLocal5 = &tLocal4;
        Object_144890260* pLocal6 = pArg1;
        void* pLocal7 = (void*)sub_000000014488F100;
        Object_144890390_3 tLocal8;
        sub_0000000144895C70(&tLocal8, sub_00000001448A0050(pLocal5, &pLocal7, &pLocal6, g_0000000148FE176B));
        void* pLocal9 = &((Object_144890390_4*)sub_00000001448A9620(&pArg1->n80))->n30;
        sub_0000000144A88000(pLocal3, pLocal9, nArg2, &tLocal8);
        sub_00000001448A8D70(&tLocal8);
        return;
    }
    sub_0000000144890260(pArg1, nArg2);
}
