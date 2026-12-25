// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EB510;
struct Object_1434EB510
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EB510
int sub_00000001434EB510(int nArg1)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xF0C, (char const*)"SFileEnableDirectAccess(%u)", nArg1);
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    ((Object_1434EB510*)sub_00000001434FBCE0(&pLocal1))->n20 = nArg1;
    int nLocal2 = 1;
    sub_00000001434FBB50(&pLocal1);
    return nLocal2;
}
