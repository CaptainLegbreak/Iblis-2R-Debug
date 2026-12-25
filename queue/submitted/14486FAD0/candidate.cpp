// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14486FAD0;
struct Object_14486FAD0_1;
struct Object_14486FAD0_2;
struct Object_14486FAD0_2
{
    char _unk0x00[0x80];
};
struct Object_14486FAD0_1
{
    char _unk0x00[0x80];
};
struct Object_14486FAD0
{
    int n00;                                // 0x00
};

extern char g_0000000148FCFA74[];   // 0x0000000148FCFA74
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014487AD10(void*, void*, void*);   // 0x000000014487AD10
void* sub_000000014487D6E0(void*);   // 0x000000014487D6E0
bool sub_000000014487DAA0(void*);   // 0x000000014487DAA0
void* sub_000000014487DF20(void*);   // 0x000000014487DF20
void* sub_0000000144B568D0(void*);   // 0x0000000144B568D0
void sub_0000000144B56930(void*);   // 0x0000000144B56930

// 0x000000014486FAD0
void sub_000000014486FAD0(void* pArg1, Object_14486FAD0* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (pArg2->n00 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 250, (char const*)"AccountHandler::OnGetAccountLevelInfo failure", pArg2->n00);
        Object_14486FAD0_1 tLocal1;
        sub_000000014487AD10(pArg6, &pArg2->n00, sub_0000000144B568D0(&tLocal1));
        sub_0000000144B56930(&tLocal1);
        return;
    }
    if (!sub_000000014487DAA0(pArg3))
    {
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 259, (char const*)"AccountHandler::OnGetAccountLevelInfo response does not contain state");
        Object_14486FAD0_2 tLocal2;
        sub_000000014487AD10(pArg6, g_0000000148FCFA74, sub_0000000144B568D0(&tLocal2));
        sub_0000000144B56930(&tLocal2);
        return;
    }
    sub_000000014487AD10(pArg6, &pArg2->n00, sub_000000014487D6E0(sub_000000014487DF20(pArg3)));
}
