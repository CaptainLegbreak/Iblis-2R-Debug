// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D7A50;
struct Object_1449D7A50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x00000001449D7A50
void sub_00000001449D7A50(Object_1449D7A50* pArg1)
{
    LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 761, (char const*)"CFriendsHandler::AcceptInvitation failed to find invite %u", pArg1->p00);
    if (sub_000000014481AE30(&pArg1->n08))
    {
        void* pLocal1 = &pArg1->n08;
        sub_0000000140C8D7C0(pLocal1, 0x138E);
    }
}
