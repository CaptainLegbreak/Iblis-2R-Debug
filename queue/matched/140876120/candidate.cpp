// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140876120;
struct UNIT;
struct Object_140876120
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct UNIT
{
    char _unk0x00[0x10];
    void* pMonsterData;                     // 0x10
};

extern char g_0000000145C9E113[];   // 0x0000000145C9E113
extern char g_0000000145C9E114[];   // 0x0000000145C9E114
extern char g_0000000145C9E115[];   // 0x0000000145C9E115
extern char g_0000000145C9E116[];   // 0x0000000145C9E116
extern char g_0000000145C9E117[];   // 0x0000000145C9E117
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140368010(int);   // 0x0000000140368010
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014039EFD0(void*);   // 0x000000014039EFD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140876120
void* sub_0000000140876120(void* pArg1, UNIT* pArg2)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C9E113, (unsigned long long)sub_0000000140335370(&nLocal2));
    LootFilterString tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_0000000145C9E114, (unsigned long long)sub_0000000140335370(&nLocal4));
    Object_140876120* pLocal5;
    int nLocal6;
    unsigned char nLocal7;
    switch (UnitGetType(pArg2))
    {
    case 0:
        sub_0000000140387B90(&tLocal1, sub_0000000140368010(UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp", 102)));
        sub_0000000140387B90(&tLocal3, pArg2 ? pArg2->pMonsterData : g_0000000145C9E115);
        break;
    case 1:
        nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp", 108);
        nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
        pLocal5 = (Object_140876120*)sub_00000001403A85A0(nLocal7, nLocal6);
        sub_0000000140387B90(&tLocal1, pLocal5 ? sub_0000000140F44550(pLocal5->n36) : g_0000000145C9E116);
        sub_0000000140387B90(&tLocal3, pArg2 ? sub_000000014039EFD0(pArg2) : g_0000000145C9E117);
    }
    Buffer tLocal8;
    InlineString16(&tLocal8);
    int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp", 117);
    void* pLocal10 = sub_000000014033DC20(&tLocal1);
    void* pLocal11 = sub_000000014033DC20(&tLocal3);
    sub_00000001404109E0(&tLocal8, (void*)"%s (%s) [%d]", pLocal11, pLocal10, nLocal9);
    sub_0000000140335390(pArg1, &tLocal8);
    FreeBuffer(tLocal8);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
