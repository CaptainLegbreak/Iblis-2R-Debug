// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D6A50;
struct Object_1449D6A50
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x00000001449D6A50
void sub_00000001449D6A50(Object_1449D6A50* pArg1)
{
    if (pArg1->n00 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 852, (char const*)"CFriendsHandler::IgnoreInvitation failure in response", pArg1->n00);
    if (sub_000000014481AE30(&pArg1->n30))
    {
        void* pLocal1 = &pArg1->n30;
        sub_0000000140C8D7C0(pLocal1, pArg1->n00);
    }
}
