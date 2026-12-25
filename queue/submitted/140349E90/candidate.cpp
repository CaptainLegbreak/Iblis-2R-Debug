// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140349E90;
struct Object_140349E90
{
    char _unk0x00[0xF7];
    unsigned char nF7;                      // 0xF7
    char _unk0xF8[0x548];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x524];
    unsigned char nB65;                     // 0xB65
};

void sub_00000001404211E0();   // 0x00000001404211E0
void sub_0000000140923D30();   // 0x0000000140923D30
void sub_0000000140923E00(unsigned char);   // 0x0000000140923E00
void DataTablesInitAll(unsigned char);   // 0x0000000140924160
void sub_000000014095EEC0();   // 0x000000014095EEC0
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001437D7620(unsigned char);   // 0x00000001437D7620

// 0x0000000140349E90
int sub_0000000140349E90(Object_140349E90* pArg1)
{
    if (!pArg1->nF7)
    {
        LogWrite((char const*)"D2Win", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 1011, (char const*)"-direct is required with the use of -buildbins.");
        return 1;
    }
    sub_00000001437D7620(1);
    LogWrite((char const*)"D2Win", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 1018, (char const*)"Generating .bins...");
    pArg1->n640 = 1;
    pArg1->nB65 = 1;
    sub_0000000140F444C0();
    sub_0000000140923D30();
    sub_00000001404211E0();
    DataTablesInitAll(0);
    sub_000000014095EEC0();
    sub_0000000140923E00(0);
    sub_0000000140F44AC0();
    LogWrite((char const*)"D2Win", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x41E, (char const*)".bins generation complete");
    return 0;
}
