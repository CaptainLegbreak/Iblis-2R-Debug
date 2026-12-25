// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F7C5B0;
struct UNIT;
struct Object_143F7C5B0
{
    char _unk0x00[0x110];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980

// 0x0000000143F7C5B0
void sub_0000000143F7C5B0(void* pArg1)
{
    int nLocal1 = UNITS_GetUnitClassId(sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CharacterStatsPanel.cpp", 1019);
    Object_143F7C5B0 tLocal2;
    sub_0000000140367BA0(&tLocal2, (void*)"PANEL\\Character_Sheet\\Class_Banner%d", nLocal1);
    void* pLocal3 = sub_0000000140366710(pArg1, (void*)"Banner");
    if (pLocal3)
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)(&tLocal2), (unsigned long long)sub_0000000140335370(&nLocal5));
        sub_00000001415B8980(pLocal3, &tLocal4);
        FreeBuffer(tLocal4);
    }
}
