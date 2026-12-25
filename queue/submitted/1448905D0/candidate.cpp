// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14488F100;
struct Object_14488F100_1;
struct Object_144890260;
struct Object_1448905D0;
struct Object_1448905D0_1;
struct Object_1448905D0_2;
struct Object_1448905D0_3;
struct Object_1448905D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                  // 0x80
};
struct Object_1448905D0_1
{
    void* _unk0x00[3];
};
struct Object_1448905D0_2
{
    long long _unk0x00[5];
};
struct Object_1448905D0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
int sub_000000014197C4A0();   // 0x000000014197C4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488F100(Object_14488F100_1*, Object_14488F100*);   // 0x000000014488F100
void sub_0000000144890260(Object_144890260*, unsigned char);   // 0x0000000144890260
void* sub_0000000144895C70(void*, void*);   // 0x0000000144895C70
void* sub_00000001448A0050(void*, void*, void*, void*);   // 0x00000001448A0050
void* sub_00000001448A0BB0(unsigned char*, unsigned char*, unsigned char*);   // 0x00000001448A0BB0
void sub_00000001448A8D70(void*);   // 0x00000001448A8D70
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9620(void*);   // 0x00000001448A9620
void* sub_00000001448A9740(void*);   // 0x00000001448A9740
void* sub_00000001448B2A80(void*);   // 0x00000001448B2A80
void* sub_00000001448B2C90(void*);   // 0x00000001448B2C90
void sub_0000000144A88000(void*, void*, unsigned char, void*);   // 0x0000000144A88000

// 0x00000001448905D0
void sub_00000001448905D0(Object_1448905D0* pArg1, void* pArg2)
{
    if (!sub_00000001448A9570(&pArg1->n48))
    {
        return;
    }
    unsigned char nLocal1 = 0;
    bool nLocal2 = sub_00000001448A0BB0((unsigned char*)sub_00000001448B2A80(pArg2), (unsigned char*)sub_00000001448B2C90(pArg2), &nLocal1) == sub_00000001448B2C90(pArg2);
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 917, "-- CAuthHandler::OnAcceptedLegalForms() allAccepted=%u", nLocal2);
    if (!sub_000000014197C4A0())
    {
        void* pLocal3 = sub_00000001448A9740(&pArg1->n30);
        Object_1448905D0_1 tLocal5;
        void* pLocal4 = &tLocal5;
        void* pLocal6 = pArg1;
        void* pLocal7 = (void*)sub_000000014488F100;
        Object_1448905D0_2 tLocal8;
        sub_0000000144895C70(&tLocal8, sub_00000001448A0050(pLocal4, &pLocal7, &pLocal6, g_0000000148FE176B));
        void* pLocal9 = &((Object_1448905D0_3*)sub_00000001448A9620(&pArg1->n80))->n30;
        sub_0000000144A88000(pLocal3, pLocal9, (unsigned char)nLocal2, &tLocal8);
        sub_00000001448A8D70(&tLocal8);
        return;
    }
    sub_0000000144890260((Object_144890260*)pArg1, (unsigned char)nLocal2);
}
