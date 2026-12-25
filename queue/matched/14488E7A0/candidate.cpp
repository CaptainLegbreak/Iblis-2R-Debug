// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488E7A0;
struct Object_14488E7A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(void*, int);   // 0x000000014488DC60

// 0x000000014488E7A0
void sub_000000014488E7A0(void* pArg1, Object_14488E7A0* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg2->n08);
    int nLocal2 = pArg2->n00;
    LogWrite((char const*)"\"bgs_client\"", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 712, (char const*)"-- CAuthHandler::OnSendCredentialsResult() -- %d msg: `%s`", nLocal2, pLocal1);
    if (pArg2->n00 != 0)
    {
        void* pLocal3 = sub_000000014033DC20(&pArg2->n08);
        int nLocal4 = pArg2->n00;
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 716, (char const*)"-- CAuthHandler::OnSendCredentialsResult() -- %d msg: `%s`", nLocal4, pLocal3);
        sub_000000014488DC60(pArg1, pArg2->n00);
    }
}
