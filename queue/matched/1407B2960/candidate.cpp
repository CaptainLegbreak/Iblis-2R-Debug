// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* UnitGetFromId(int, int);   // 0x000000014039C750
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20

// 0x00000001407B2960
void sub_00000001407B2960(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
    int nLocal1 = sub_0000000140A43D20(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}
