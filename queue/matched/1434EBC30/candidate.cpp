// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EBC30;
struct Object_1434EBC30_1;
struct Object_1434EBC30_2;
struct Object_1434EBC30_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434EBC30_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1434EBC30
{
    char _unk0x00[0x24];
    char ac24[1];                           // 0x24
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001434F55A0(void*, int);   // 0x00000001434F55A0
void* sub_00000001434FB670(void*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001434EBC30
int sub_00000001434EBC30(void* pArg1, int nArg2)
{
    if (0 != 1)
        LogWrite((char const*)"SFileTraceFileInternal", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xF9B, (char const*)"SFileGetBasePath(%p, %u)", pArg1, nArg2);
    void* pLocal1;
    sub_00000001434FB670(&pLocal1);
    if (!((Object_1434EBC30*)sub_00000001434FBCE0(&pLocal1))->ac24[0])
        sub_00000001434F55A0(&((Object_1434EBC30_1*)sub_00000001434FBCE0(&pLocal1))->n24, 260);
    SStrCopySafe(pArg1, &((Object_1434EBC30_2*)sub_00000001434FBCE0(&pLocal1))->n24, (void*)(unsigned long long)(unsigned int)nArg2);
    int nLocal2 = 1;
    sub_00000001434FBB50(&pLocal1);
    return nLocal2;
}
