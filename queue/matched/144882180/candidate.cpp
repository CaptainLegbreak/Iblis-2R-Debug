// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144882180;
struct Object_144882180
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CD8C40(void*, int, void*);   // 0x0000000143CD8C40
bool sub_0000000144889970(void*);   // 0x0000000144889970

// 0x0000000144882180
void sub_0000000144882180(void* pArg1, Object_144882180* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2->n00 != 0)
    {
        void* pLocal1 = sub_000000014033DC20(&pArg2->n08);
        int nLocal2 = pArg2->n00;
        LogWrite((char const*)"\"bgs_client\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CLeaderboardHandler.cpp", 146, (char const*)"-- OnGetRanksFor failed -- %u -- %s", nLocal2, pLocal1);
    }
    if (sub_0000000144889970(pArg5))
        sub_0000000143CD8C40(pArg5, pArg2->n00, pArg3);
}
