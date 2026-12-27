// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E0B0;
struct Object_140B5E0B0_1;
struct Object_140B5E0B0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B5E0B0_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA680[];   // 0x0000000145CFA680
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5E0B0
void DRLGMAZE_PlaceAct3MephistoStuff(Object_140B5E0B0* pArg1)
{
    int nLocal1 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x708);
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E0B0_1*)g_0000000145CFA680)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->n1F8 == 101)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->n1F8 == 100)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}
