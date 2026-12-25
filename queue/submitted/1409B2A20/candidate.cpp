// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_1409B62D0;
struct Object_1409B2A20;
struct Object_1409B2A20_1;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1409B2A20
{
    char _unk0x00[0x14A0];
    unsigned char n14A0;                // 0x14A0
};
struct Object_1409B2A20_1
{
    void* _unk0x00[3];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947C10(void*);   // 0x0000000140947C10
void sub_00000001409B62D0(unsigned char, Object_1409B62D0*);   // 0x00000001409B62D0
void* sub_00000001409BB960(void*, unsigned char, void*, void*, void*, void*);   // 0x00000001409BB960
void sub_00000001409C4920(void*, void*);   // 0x00000001409C4920
void* sub_00000001409CC6C0(void*);   // 0x00000001409CC6C0

// 0x00000001409B2A20
void DATATBLS_LoadLevelDefsBin(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"QuestFlag", 2, 0, 0, nullptr},
        {"QuestFlagEx", 2, 0, 4, nullptr},
        {"Layer", 2, 0, 8, nullptr},
        {"SizeX", 2, 0, 12, nullptr},
        {"SizeY", 2, 0, 24, nullptr},
        {"SizeX(N)", 2, 0, 16, nullptr},
        {"SizeY(N)", 2, 0, 28, nullptr},
        {"SizeX(H)", 2, 0, 20, nullptr},
        {"SizeY(H)", 2, 0, 32, nullptr},
        {"OffsetX", 2, 0, 36, nullptr},
        {"OffsetY", 2, 0, 40, nullptr},
        {"Depend", 2, 0, 44, nullptr},
        {"DrlgType", 2, 0, 48, nullptr},
        {"LevelType", 2, 0, 52, nullptr},
        {"SubType", 2, 0, 56, nullptr},
        {"SubTheme", 2, 0, 60, nullptr},
        {"SubWaypoint", 2, 0, 64, nullptr},
        {"SubShrine", 2, 0, 68, nullptr},
        {"Vis0", 2, 0, 72, nullptr},
        {"Vis1", 2, 0, 76, nullptr},
        {"Vis2", 2, 0, 80, nullptr},
        {"Vis3", 2, 0, 84, nullptr},
        {"Vis4", 2, 0, 88, nullptr},
        {"Vis5", 2, 0, 92, nullptr},
        {"Vis6", 2, 0, 96, nullptr},
        {"Vis7", 2, 0, 100, nullptr},
        {"Warp0", 2, 0, 104, nullptr},
        {"Warp1", 2, 0, 108, nullptr},
        {"Warp2", 2, 0, 112, nullptr},
        {"Warp3", 2, 0, 116, nullptr},
        {"Warp4", 2, 0, 120, nullptr},
        {"Warp5", 2, 0, 124, nullptr},
        {"Warp6", 2, 0, 128, nullptr},
        {"Warp7", 2, 0, 132, nullptr},
        {"Intensity", 4, 0, 136, nullptr},
        {"Red", 4, 0, 137, nullptr},
        {"Green", 4, 0, 138, nullptr},
        {"Blue", 4, 0, 139, nullptr},
        {"Portal", 2, 0, 140, nullptr},
        {"Position", 2, 0, 144, nullptr},
        {"SaveMonsters", 2, 0, 148, nullptr},
        {"LOSDraw", 2, 0, 152, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B2A20* pLocal1 = (Object_1409B2A20*)DataTablesGetInstance(nArg1);
    Object_1409B2A20_1 tLocal2;
    sub_00000001409C4920(&pLocal1->n14A0, sub_00000001409BB960(&tLocal2, nArg1, (void*)"Levels", aLocal3, (void*)"leveldefs", (void*)"leveldefs"));
    sub_0000000140947C10(&tLocal2);
    sub_00000001409B62D0(nArg1, (Object_1409B62D0*)sub_00000001409CC6C0(&pLocal1->n14A0));
}
