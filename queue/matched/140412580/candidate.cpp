// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140412580;
struct ROOM;
struct UNIT;
struct Object_140412580
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_0000000140415910(int);   // 0x0000000140415910
void sub_0000000140415BE0(unsigned char, void*, int, void*);   // 0x0000000140415BE0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830

// 0x0000000140412580
void* sub_0000000140412580(void* pArg1)
{
    unsigned char nLocal1 = sub_000000014039CEC0(sub_0000000140367E00()) ? UNITS_GetDataSet((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : sub_00000001403341C0()->n9CF;
    int nLocal2 = g_0000000149D3D4B8 ? *g_0000000149D3D4B8 : -1;
    int nLocal3 = DUNGEON_GetLevelIdFromRoom((ROOM*)pArg1);
    int nLocal4 = ((Object_140412580*)sub_00000001409AF830(nLocal1, nLocal3))->n08;
    void* pLocal5 = sub_0000000140415910(nLocal4);
    sub_0000000140415BE0(nLocal1, pArg1, 1, pLocal5);
    if (nLocal2 != -1)
        return sub_0000000140415910(nLocal2);
}
