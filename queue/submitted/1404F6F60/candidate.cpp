// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_1404F6F60;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F6F60
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    int n09;                                // 0x09
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char _unk0x00[0x210];
    unsigned int n210;                      // 0x210
    unsigned int n214;                      // 0x214
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036AD40();   // 0x000000014036AD40
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140481F00(unsigned char, int, int);   // 0x0000000140481F00
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
bool sub_000000014051EF90(void*, unsigned char, int);   // 0x000000014051EF90
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0

// 0x00000001404F6F60
void sub_00000001404F6F60(Object_1404F6F60* pArg1)
{
    Object_1404F6F60* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n07;
    int nLocal4 = pLocal1->n09;
    UNIT* pLocal5 = (UNIT*)sub_000000014039C750(nLocal2, 0);
    if (!pLocal5)
        return;
    D2PlayerDataStrc* pLocal6 = UNITS_GetPlayerData(pLocal5);
    if (pLocal6)
    {
        unsigned int nLocal7 = pLocal1->n06 ? pLocal6->n210 : pLocal6->n214;
        if (nLocal7 > sub_000000014036AD40())
            return;
    }
    if (sub_0000000140336790() && pLocal5 == UnitGetControl(sub_0000000140367E00()))
    {
        void* pLocal8 = sub_000000014051D4C0();
        int nLocal9 = nLocal3;
        if (sub_000000014051EF20(pLocal8, nLocal9) && !sub_000000014051EF90(pLocal8, 0, nLocal9))
        {
            nLocal3 = 0;
            nLocal4 = -1;
            int nLocal10 = nLocal4;
            sub_0000000140481F00(60, (pLocal1->n06 ? 0x80000000 : 0) | nLocal3, nLocal10);
        }
    }
    if (pLocal1->n06)
    {
        sub_00000001409D52D0(pLocal5, nLocal3, nLocal4);
        return;
    }
    sub_00000001409D53C0(pLocal5, nLocal3, nLocal4);
}
