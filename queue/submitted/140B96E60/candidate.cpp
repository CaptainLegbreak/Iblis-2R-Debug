// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B96E60;
struct Object_140B96E60
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1A5DD];
    int n1A5E8;                             // 0x1A5E8
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void sub_0000000140B99CF0(int, void*, ...);   // 0x0000000140B99CF0
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void sub_0000000140B9A600(void*);   // 0x0000000140B9A600
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B96E60
int sub_0000000140B96E60()
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x400; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        ++nLocal1;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        Object_140B96E60* pLocal4 = (Object_140B96E60*)sub_0000000140B99FF0(pLocal3);
        (void)(pLocal4 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xBCF), 0));
        sub_0000000140B9A600(pLocal4);
        sub_0000000140B99CF0(6, (void*)"[SERVER]  Deleting game from SrvEndAllGames()");
        LOGMANAGER_LogWritePrefixedLine((char const*)"CLIENT", (char const*)"Destroy %s", &pLocal4->n0A);
        pLocal4->n1A5E8 = 1;
    }
    return nLocal1 == 0 ? 1 : 0;
}
