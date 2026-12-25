// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A4FE0;
struct Object_1406AEA30;
struct UNIT;
struct Object_1406A4FE0
{
    void* _unk0x00[3];
};
struct Object_1406AEA30
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    unsigned char n02;                      // 0x02
    char _unk0x03;
};

extern int g_0000000149E89D60;   // 0x0000000149E89D60
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001406A7C80();   // 0x00000001406A7C80
bool sub_00000001406A7D90(void*, void*);   // 0x00000001406A7D90
void* sub_00000001406A98C0();   // 0x00000001406A98C0
void sub_00000001406A9A70(void*);   // 0x00000001406A9A70
void* sub_00000001406AE8F0(void*);   // 0x00000001406AE8F0
void* sub_00000001406AEA30(Object_1406AEA30*);   // 0x00000001406AEA30
void sub_00000001406AED80(void*);   // 0x00000001406AED80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A4FE0
void sub_00000001406A4FE0(int nArg1)
{
    int nLocal1 = StatsGetCurrentStat(UnitGetControl(sub_0000000140367E00()), 14, 0);
    if ((unsigned int)nArg1 >= nLocal1)
        g_0000000149E89D60 = nLocal1;
    else
        g_0000000149E89D60 = nArg1;
    Object_1406AEA30 tLocal2;
    sub_00000001406AEA30(&tLocal2);
    Object_1406A4FE0 tLocal3;
    sub_00000001406AE8F0(&tLocal3);
    sub_00000001406A9A70(&tLocal3);
    if (sub_00000001406A7D90(&tLocal2, &tLocal3))
    {
        if (tLocal2.n00 || tLocal2.n02)
            sub_00000001406A98C0();
    }
    else
    {
        LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x86F, (char const*)"TradeSetLocalGold, to many trade offers; size");
        sub_00000001406A7C80();
    }
    sub_00000001406AED80(&tLocal3);
}
