// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DF100;
struct Object_1449DF100
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_000000014481AE30(void*);   // 0x000000014481AE30

// 0x00000001449DF100
void sub_00000001449DF100(Object_1449DF100* pArg1)
{
    if (pArg1->n00 != 0)
    {
        void* pLocal1 = sub_000000014033DC20(&pArg1->n08);
        int nLocal2 = pArg1->n00;
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 596, (char const*)"CFriendsHandler::SendInvitation failure in response %u, %s", nLocal2, pLocal1);
    }
    if (sub_000000014481AE30(&pArg1->n30))
    {
        void* pLocal3 = &pArg1->n30;
        sub_0000000140C8D7C0(pLocal3, pArg1->n00);
    }
}
