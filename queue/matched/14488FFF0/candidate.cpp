// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488FFF0)(void*, void*, void*);
struct Object_14488FFF0;
struct Object_14488FFF0_1;
struct Object_14488FFF0_2;
struct Object_14488FFF0_3;
struct Object_14488FFF0_3
{
    char _unk0x00[0x28];
};
struct Object_14488FFF0_2
{
    void* _unk0x00[3];
};
struct Object_14488FFF0_1
{
    char _unk0x00[0x30];
    Fn_14488FFF0 p30;                       // 0x30
};
struct Object_14488FFF0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
extern char g_0000000148FE179B[];   // 0x0000000148FE179B
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E2CCD0(void*);   // 0x0000000143E2CCD0
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_0000000144890120(void*, int, void*);   // 0x0000000144890120
void* sub_0000000144896850(void*, void*);   // 0x0000000144896850
void* sub_00000001448A0750(void*, void*, void*, void*, void*);   // 0x00000001448A0750
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488FFF0
void sub_000000014488FFF0(Object_14488FFF0* pArg1, void* pArg2)
{
    LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x499, (char const*)"-- CAuthHandler::GetLegalDocuments(%s)", sub_000000014033DC20(pArg2));
    sub_000000014488DD60(pArg1, 4);
    Object_14488FFF0_1** pLocal1 = (Object_14488FFF0_1**)sub_00000001448A96E0(&pArg1->n48);
    Fn_14488FFF0 pLocal2 = (*pLocal1)->p30;
    Object_14488FFF0_2 tLocal3;
    Object_14488FFF0_2* pLocal4 = &tLocal3;
    Object_14488FFF0* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_0000000144890120;
    Object_14488FFF0_3 tLocal7;
    sub_0000000144896850(&tLocal7, sub_00000001448A0750(pLocal4, &pLocal6, &pLocal5, g_0000000148FE176B, g_0000000148FE179B));
    pLocal2(pLocal1, pArg2, &tLocal7);
    sub_0000000143E2CCD0(&tLocal7);
}
