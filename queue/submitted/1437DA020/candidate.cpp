// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DA020;
struct Object_1437DA020
{
    char _unk0x00[0x410];
};

extern char g_00000001482762F5[];   // 0x00000001482762F5
extern char g_00000001482762F6[];   // 0x00000001482762F6
void sub_00000001437D9810(void*, void*, ...);   // 0x00000001437D9810
void sub_00000001437D9920(void*, void*);   // 0x00000001437D9920
void* sub_00000001437DBDF0(void*, void*, ...);   // 0x00000001437DBDF0
void* sub_00000001437DBFF0(void*);   // 0x00000001437DBFF0
int sub_00000001437DC370(void*, void*, ...);   // 0x00000001437DC370

// 0x00000001437DA020
void sub_00000001437DA020(void* pArg1, void* pArg2, void* pArg3, char* pArg4, int nArg5)
{
    Object_1437DA020 tLocal1;
    sub_00000001437DBDF0(&tLocal1, (void*)"<Exception.IssueType> Exception\r\n<BlizzardError.Summary:>\r\n%s %s", pArg2 ? pArg2 : g_00000001482762F6, pArg3 ? pArg3 : g_00000001482762F5);
    if (nArg5 > 0)
        sub_00000001437DC370(&tLocal1, (void*)" at %s(%u)", pArg4, nArg5);
    else if (pArg4 && *pArg4)
        sub_00000001437DC370(&tLocal1, (void*)"\r\n%s", pArg4);
    sub_00000001437D9920(pArg1, sub_00000001437DBFF0(&tLocal1));
    sub_00000001437D9810(pArg1, (void*)"<:BlizzardError.Summary>");
}
