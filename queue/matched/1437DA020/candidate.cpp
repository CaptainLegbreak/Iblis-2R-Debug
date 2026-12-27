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
void sub_00000001437DA020(void* logfile, void* errorStr, void* description, char* fileName, int lineNumber)
{
    Object_1437DA020 blizzardErrorException;
    sub_00000001437DBDF0(&blizzardErrorException, (void*)"<Exception.IssueType> Exception\r\n<BlizzardError.Summary:>\r\n%s %s", errorStr ? errorStr : g_00000001482762F6, description ? description : g_00000001482762F5);
    if (lineNumber > 0)
        sub_00000001437DC370(&blizzardErrorException, (void*)" at %s(%u)", fileName, lineNumber);
    else if (fileName && *fileName)
        sub_00000001437DC370(&blizzardErrorException, (void*)"\r\n%s", fileName);
    sub_00000001437D9920(logfile, sub_00000001437DBFF0(&blizzardErrorException));
    sub_00000001437D9810(logfile, (void*)"<:BlizzardError.Summary>");
}
