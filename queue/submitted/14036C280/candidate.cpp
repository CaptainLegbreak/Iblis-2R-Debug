// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DrlgActStrc;
struct D2Record14005F300Strc;
struct Object_14036C280;
struct Object_14090AF00;
struct ROOM;
struct Object_14036C280
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern int g_0000000149D2BAE4;   // 0x0000000149D2BAE4
extern unsigned char g_0000000149D2C19F;   // 0x0000000149D2C19F
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void sub_000000014036D1D0(unsigned char, unsigned char);   // 0x000000014036D1D0
void sub_00000001403902F0(void*, void*);   // 0x00000001403902F0
void** sub_0000000140390BF0(D2Record14005F300Strc*);   // 0x0000000140390BF0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_0000000140403200();   // 0x0000000140403200
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sub_0000000140404170(int);   // 0x0000000140404170
void* sub_0000000140412580(void*);   // 0x0000000140412580
int sub_0000000140412660(int, int, int, int);   // 0x0000000140412660
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404686D0();   // 0x00000001404686D0
void sub_000000014053D9E0(unsigned char, unsigned char);   // 0x000000014053D9E0
void sub_000000014053DC70();   // 0x000000014053DC70
void* sub_000000014090AD70(unsigned char, unsigned char, int, int, void*, unsigned char, int, void*, void*);   // 0x000000014090AD70
void sub_000000014090AF00(unsigned char, Object_14090AF00*);   // 0x000000014090AF00
void sub_0000000140A0A230(unsigned char, D2DrlgActStrc*, ROOM*, int, int, int);   // 0x0000000140A0A230
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0A420(unsigned char, void*, void*, int, float, int);   // 0x0000000140A0A420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014036C280
void sub_000000014036C280(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5)
{
    sub_000000014036D1D0(nArg1, nArg2);
    if (gpGlobal_007A0634)
        sub_000000014090AF00(nArg1, (Object_14090AF00*)gpGlobal_007A0634);
    gpGlobal_007A0634 = (D2DrlgActStrc*)sub_000000014090AD70(nArg1, nArg2, nArg3, 1, nullptr, sub_000000014036AEC0(), nArg5, (void*)sub_0000000140412580, (void*)sub_0000000140412660);
    if (g_0000000149D2C19F && nArg2 == 1 && gpGlobal_007A0634)
    {
        ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
        D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
        sub_0000000140A0A230(nArg1, (D2DrlgActStrc*)pLocal2, pLocal1, 5, 0, 1);
    }
    else if (nArg2 == 1 && gpGlobal_007A0634)
    {
        void* pLocal3 = UnitGetCenterRoom();
        D2DrlgActStrc* pLocal4 = gpGlobal_007A0634;
        sub_0000000140A0A420(nArg1, pLocal4, pLocal3, 2, 0.5f, 0);
    }
    g_0000000149D2C19F = 0;
    unsigned char nLocal5 = nArg2;
    sub_0000000140404170(nLocal5);
    UIDrawLoadScreen(1);
    memset(g_0000000149D2BAA0, 0, 8);
    ((Object_14036C280*)g_0000000149D2BAA0)->n00 = nArg3;
    ((Object_14036C280*)g_0000000149D2BAA0)->n04 = nArg4;
    sub_00000001404686D0();
    sub_0000000140403200();
    g_0000000149D2BAE4 = nArg5;
    sub_000000014053DC70();
    sub_000000014053D9E0(nArg1, nArg2);
    DebugTrace((char const*)"Seed: %u", nArg3);
    void* pLocal6 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal7 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal6, &pLocal7);
}
