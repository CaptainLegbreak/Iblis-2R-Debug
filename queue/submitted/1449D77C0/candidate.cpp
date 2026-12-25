// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D77C0;
struct Object_1449D77C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x00000001449D77C0
void sub_00000001449D77C0(Object_1449D77C0* pArg1)
{
    LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 894, (char const*)"RevokeSentInvitation failed to find invite %u", pArg1->p00);
    if (sub_000000014481AE30(&pArg1->n08))
    {
        void* pLocal1 = &pArg1->n08;
        sub_0000000140C8D7C0(pLocal1, 0x138E);
    }
}
