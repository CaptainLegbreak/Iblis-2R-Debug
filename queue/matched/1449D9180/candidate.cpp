// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449D9180;
struct Object_1449D9180
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001449D5420(void*);   // 0x00000001449D5420
void sub_00000001449E0220(void*, int, void*);   // 0x00000001449E0220

// 0x00000001449D9180
void sub_00000001449D9180(Object_1449D9180* pArg1)
{
    if (pArg1->n00 != 0)
        LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 0x414, (char const*)"CFriendsHandler::ViewFriends failure in response", pArg1->n00);
    if (sub_00000001449D5420(&pArg1->n30))
    {
        void* pLocal1 = &pArg1->n30;
        sub_00000001449E0220(pLocal1, pArg1->n00, &pArg1->n58);
    }
}
