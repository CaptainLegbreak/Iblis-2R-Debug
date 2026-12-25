// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140716BD0;
struct ROOM;
struct UNIT;
struct Object_140716BD0
{
    void* _unk0x00[3];
};

extern char g_0000000145C7F6D0[];   // 0x0000000145C7F6D0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149E8D6E9;   // 0x0000000149E8D6E9
extern unsigned char g_0000000149E8D6EA;   // 0x0000000149E8D6EA
extern unsigned char g_0000000149E8D6EB;   // 0x0000000149E8D6EB
extern bool g_0000000149E8D6EC;   // 0x0000000149E8D6EC
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014090B7B0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014090B7B0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140A09C00(void*);   // 0x0000000140A09C00
void sub_0000000140A09F10(void*, void*, void*, void*);   // 0x0000000140A09F10

// 0x0000000140716BD0
void dInitWallDraw(unsigned char nArg1)
{
    Object_140716BD0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C7F6D0, 1);
    sub_0000000140A09F10(gpGlobal_007A0634, &g_0000000149E8D6E9, &g_0000000149E8D6EA, &g_0000000149E8D6EB);
    g_0000000149E8D6EC = sub_0000000140A09C00(gpGlobal_007A0634);
    UNIT* pLocal2 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal2)
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal2);
        if (pLocal3)
        {
            bool bLocal4;
            unsigned char nLocal5;
            unsigned char nLocal6;
            unsigned char nLocal7;
            sub_000000014090B7B0(nArg1, pLocal3, &bLocal4, &nLocal7, &nLocal6, &nLocal5);
            if (nLocal7 || nLocal6 || nLocal5)
            {
                g_0000000149E8D6EC = bLocal4;
                g_0000000149E8D6E9 = nLocal7;
                g_0000000149E8D6EA = nLocal6;
                g_0000000149E8D6EB = nLocal5;
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
