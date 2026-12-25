// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140349960;
struct Object_140349960
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014199C0A0(int);   // 0x000000014199C0A0
bool sub_000000014199DC00(int);   // 0x000000014199DC00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140349960
unsigned char sub_0000000140349960(Object_140349960* pArg1)
{
    LogWrite((char const*)"Platform", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 892, (char const*)"sPlatformNetworkConnected triggered for user index %d", pArg1->n0C);
    if (pArg1->n0C == sub_0000000140367E00() && sub_000000014199DC00(pArg1->n0C))
        sub_000000014199C0A0(pArg1->n0C);
    return 1;
}
