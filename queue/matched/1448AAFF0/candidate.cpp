// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1448AAFF0)(void*, void*);
struct Object_14488DC60;
struct Object_1448AAFF0;
struct Object_1448AAFF0_1;
struct Object_1448AAFF0_1
{
    char _unk0x00[0x28];
};
struct Object_1448AAFF0
{
    char _unk0x00[0x18];
    Fn_1448AAFF0 p18;                       // 0x18
};
struct Object_14488DC60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void* sub_0000000144895080(void*, void*);   // 0x0000000144895080
void* sub_00000001448A2C60(void*, void*);   // 0x00000001448A2C60
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x00000001448AAFF0
void sub_00000001448AAFF0(Object_14488DC60** pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 == 0 && nArg3)
    {
        LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x4B9, (char const*)"-- CAuthHandler::PostLegalForms - Successfully accepted legal documents");
        Object_14488DC60* pLocal1 = *pArg1;
        sub_000000014488DD60(pLocal1, 6);
        Object_1448AAFF0** pLocal2 = (Object_1448AAFF0**)sub_00000001448A96E0(&(*pArg1)->n48);
        Fn_1448AAFF0 pLocal3 = (*pLocal2)->p18;
        Object_1448AAFF0_1 tLocal4;
        void* pLocal5;
        sub_0000000144895080(&tLocal4, *(void**)sub_00000001448A2C60(&pLocal5, *pArg1));
        pLocal3(pLocal2, &tLocal4);
        sub_0000000143C593A0(&tLocal4);
        return;
    }
    LogWrite((char const*)"BgsClient", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x4C3, (char const*)"-- CAuthHandler::PostLegalForms %u", nArg2);
    Object_14488DC60* pLocal6 = *pArg1;
    sub_000000014488DC60(pLocal6, nArg2);
}
