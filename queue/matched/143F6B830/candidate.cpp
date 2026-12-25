// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Owner_00000001413418C0;
struct ROOM;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};
struct Owner_00000001413418C0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000143F6C1F0(void*, int);   // 0x0000000143F6C1F0

// 0x0000000143F6B830
void sub_0000000143F6B830(Owner_00000001413418C0* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    if (sub_000000014039CF30(sub_0000000140367E00()) || sub_00000001404032B0(17))
        sub_00000001404035E0(14, 0);
    else
    {
        int nLocal2 = pArg1->n168;
        if (pArg1->n168 == -1)
        {
            nLocal2 = 0;
            UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
            if (pLocal3)
            {
                ROOM* pLocal4 = UnitGetRoom(pLocal3);
                if (pLocal4)
                {
                    int nLocal5 = DUNGEON_GetLevelIdFromRoom(pLocal4);
                    if (nLocal5 != 0)
                        nLocal2 = DrlgGetActNum(nLocal1, nLocal5);
                }
            }
        }
        sub_0000000143F6C1F0(pArg1, nLocal2);
    }
    Update(pArg1);
}
