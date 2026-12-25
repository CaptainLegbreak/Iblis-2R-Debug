// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14486F7C0;
struct Object_14486F7C0
{
    int n00;                                // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014487AF80(void*, void*, void*);   // 0x000000014487AF80

// 0x000000014486F7C0
void sub_000000014486F7C0(void* pArg1, Object_14486F7C0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2->n00 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\AccountHandler.cpp", 191, (char const*)"AccountHandler::OnGetAccount failure", pArg2->n00);
    sub_000000014487AF80(pArg5, &pArg2->n00, pArg3);
}
