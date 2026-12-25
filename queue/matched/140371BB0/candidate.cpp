// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140371BB0;
struct ROOM;
struct UNIT;
struct Object_140371BB0
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039E720();   // 0x000000014039E720
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140371BB0
int sub_0000000140371BB0()
{
    ROOM* pLocal1 = (ROOM*)sub_000000014039E720();
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal1);
    Object_140371BB0* pLocal4 = (Object_140371BB0*)sub_00000001409AF180(nLocal2, nLocal3);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"ptLevelData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xAB3), 0));
    return pLocal4->n180;
}
