// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140492540;
struct Object_140492540
{
    char _unk0x00[0x30];
};

extern Object_140492540 g_0000000149955C50[];   // 0x0000000149955C50
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D5BA50;   // 0x0000000149D5BA50
extern int g_0000000149D5BA54;   // 0x0000000149D5BA54
int sub_0000000140A0A1E0(void*);   // 0x0000000140A0A1E0
int sub_0000000140A0A750(void*);   // 0x0000000140A0A750
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10

// 0x0000000140492540
void sub_0000000140492540()
{
    if (g_0000000149D5BA50 != 0)
    {
        int nLocal1 = sub_0000000140A0A1E0(gpGlobal_007A0634);
        sub_00000001416D4C10(20, 50, (void*)"%s", &g_0000000149955C50[nLocal1]);
        --g_0000000149D5BA50;
    }
    if (g_0000000149D5BA54 != 0)
    {
        int nLocal2 = sub_0000000140A0A750(gpGlobal_007A0634);
        sub_00000001416D4C10(20, 65, (void*)"Env Cycle = %i", nLocal2);
        --g_0000000149D5BA54;
    }
}
