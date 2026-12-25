// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404BEB20;
struct Object_1404BEB50;
struct UNIT;
struct Object_1404BEB50
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1404BEB20
{
    char _unk0x00[0x8];
    Object_1404BEB50* p08;                  // 0x08
};

extern Object_1404BEB20* g_0000000149D5F810;   // 0x0000000149D5F810
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned long long sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs eight bytes of the result are used here
void sub_00000001404BEA40(int, unsigned char);   // 0x00000001404BEA40
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404BEB50
bool sub_00000001404BEB50(unsigned char nArg1)
{
    int nLocal1 = UnitGetClassEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x60B);
    UNIT* pLocal2 = (UNIT*)sub_00000001404B9350();
    if (pLocal2)
    {
        switch (UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x610))
        {
        case 513:
            if (nLocal1 == 4)
            {
                sub_00000001404BEA40(15, 0);
                return true;
            }
            break;
        case 514:
            if (nLocal1 == 2)
            {
                sub_00000001404BEA40(11, 0);
                return true;
            }
            break;
        case 515:
            if (nLocal1 == 3)
            {
                sub_00000001404BEA40(10, 0);
                return true;
            }
        }
    }
    if (nLocal1 == g_0000000149D5F810->p08[1].n0C)
        sub_00000001404BEA40(1, 0);
    else
        sub_00000001404BEA40(0, 0);
    return true;
}
