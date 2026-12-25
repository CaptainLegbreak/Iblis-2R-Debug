// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488FEE0)(void*, void*, void*);
struct Object_14488FEE0;
struct Object_14488FEE0_1;
struct Object_14488FEE0_2;
struct Object_14488FEE0_3;
struct Object_14488FEE0_3
{
    char _unk0x00[0x28];
};
struct Object_14488FEE0_2
{
    void* _unk0x00[6];
};
struct Object_14488FEE0_1
{
    char _unk0x00[0x20];
    Fn_14488FEE0 p20;                       // 0x20
};
struct Object_14488FEE0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E2CC40(void*);   // 0x0000000143E2CC40
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void* sub_0000000144894F60(void*, void*);   // 0x0000000144894F60
void* sub_00000001448A2B40(void*, void*, void*);   // 0x00000001448A2B40
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488FEE0
void sub_000000014488FEE0(Object_14488FEE0* pArg1, void* pArg2)
{
    LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x466, (char const*)"-- CAuthHandler::LinkAccount(%s)", sub_000000014033DC20(pArg2));
    sub_000000014488DD60(pArg1, 8);
    Object_14488FEE0_1** pLocal1 = (Object_14488FEE0_1**)sub_00000001448A96E0(&pArg1->n48);
    Fn_14488FEE0 pLocal2 = (*pLocal1)->p20;
    Object_14488FEE0_2 tLocal3;
    Object_14488FEE0_2* pLocal4 = &tLocal3;
    Object_14488FEE0_3 tLocal5;
    sub_0000000144894F60(&tLocal5, sub_00000001448A2B40(pLocal4, pArg1, pArg2));
    pLocal2(pLocal1, pArg2, &tLocal5);
    sub_0000000143E2CC40(&tLocal5);
}
