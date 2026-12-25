// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EB890;
struct Object_1434EB890
{
    char _unk0x00[0x134];
    int n134;                               // 0x134
};

void* sub_00000001434FAF00(void*, void*);   // 0x00000001434FAF00
void sub_00000001434FB950(void*);   // 0x00000001434FB950
bool sub_00000001434FBB80(void**, void*);   // 0x00000001434FBB80
void* sub_00000001434FBC80(void*);   // 0x00000001434FBC80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EB890
int sub_00000001434EB890(void* pArg1, int* pArg2)
{
    if (pArg2)
        *pArg2 = 0;
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xF66, (char const*)"SFileGetArchiveInfo(%p, *priority)", pArg1);
    void* pLocal1;
    sub_00000001434FAF00(&pLocal1, pArg1);
    if (sub_00000001434FBB80(&pLocal1, nullptr))
    {
        int nLocal2 = 0;
        sub_00000001434FB950(&pLocal1);
        return nLocal2;
    }
    if (pArg2)
        *pArg2 = ((Object_1434EB890*)sub_00000001434FBC80(&pLocal1))->n134;
    int nLocal3 = 1;
    sub_00000001434FB950(&pLocal1);
    return nLocal3;
}
