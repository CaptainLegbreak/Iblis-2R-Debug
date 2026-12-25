// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5DF00;
struct Object_140B5DF00_1;
struct Object_140B5DF00
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B5DF00_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA4F0[];   // 0x0000000145CFA4F0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5DF00
void sub_0000000140B5DF00(Object_140B5DF00* pArg1)
{
    int nLocal1 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x6BD);
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DF00_1*)g_0000000145CFA4F0)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
}
