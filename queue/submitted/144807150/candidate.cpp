// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448071D0;
struct Object_1448071D0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001448071D0(Object_1448071D0*);   // 0x00000001448071D0

// 0x0000000144807150
void sub_0000000144807150(Object_1448071D0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 != 0)
    {
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CProfanityFilterHandler.cpp", 214, (char const*)"-- CProfanityFilterHandler::OnFilterDownloadComplete failed", nArg4);
        sub_00000001448071D0(pArg1);
        return;
    }
    sub_000000014033ABD0(&pArg1->n50, 1);
}
