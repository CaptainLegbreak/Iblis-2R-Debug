// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449565E0;
struct Object_1449565E0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x00000001449565E0
void sub_00000001449565E0(Object_1449565E0* pArg1, int* pArg2, void* pArg3, void* pArg4)
{
    if (*pArg2 == 0)
        pArg1->n48 = 0;
    else
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CWhisperHandler.cpp", 181, (char const*)"CWhisperHandler::OnUnsubscribe failure", *pArg2);
    if (sub_000000014481AE30(pArg4))
        sub_0000000140C8D7C0(pArg4, *pArg2);
}
