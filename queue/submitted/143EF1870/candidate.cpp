// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14074C0B0;
struct Object_143EF1870;
struct UNIT;
struct Object_143EF1870
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x2F];
    Object_14074C0B0* p588;                 // 0x588
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140481F60(unsigned char, int, int, int);   // 0x0000000140481F60
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143EF1870
void sub_0000000143EF1870(Object_143EF1870* pArg1)
{
    bool bLocal1 = sub_000000014074C0B0(pArg1->p588);
    switch (Byte(pArg1->n558))
    {
    case Byte(1):
        if (bLocal1 != (StatsGetState(UnitGetControl(sub_0000000140367E00()), 218) ? true : false))
        {
            int nLocal2 = 101;
            int nLocal3;
            sub_0000000140481F60(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal2)), 218, bLocal1, 0);
        }
        break;
    case Byte(0):
        if (bLocal1 != (StatsGetState(UnitGetControl(sub_0000000140367E00()), 219) ? true : false))
        {
            int nLocal4 = 101;
            int nLocal5;
            sub_0000000140481F60(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4)), 219, bLocal1, 0);
        }
        break;
    case Byte(2):
        if (bLocal1 != (StatsGetState(UnitGetControl(sub_0000000140367E00()), 220) ? true : false))
        {
            int nLocal6;
            if (bLocal1)
                nLocal6 = 1;
            else
                nLocal6 = 0;
            int nLocal7 = 101;
            int nLocal8;
            sub_0000000140481F60(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7)), 220, bLocal1, nLocal6);
        }
        break;
    default:
        LogWrite((char const*)"\"Chronicle\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp", 116, (char const*)"Attempted to activate a reward of value %d", pArg1->n558);
    }
}
