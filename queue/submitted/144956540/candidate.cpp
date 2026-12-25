// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956540;
struct Object_144956540
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000144977CB0(void*);   // 0x0000000144977CB0
void sub_000000014497B390(void*, int, void*);   // 0x000000014497B390

// 0x0000000144956540
void sub_0000000144956540(Object_144956540* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (*pArg2 == 0)
        pArg1->n48 = 1;
    else
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CWhisperHandler.cpp", 134, (char const*)"CWhisperHandler::OnSubscription failure", *pArg2);
    if (sub_0000000144977CB0(pArg5))
        sub_000000014497B390(pArg5, *pArg2, pArg3);
}
