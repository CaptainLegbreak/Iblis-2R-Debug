// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14155CCB0;
struct Object_14155CCB0_1;
struct Object_14155CCB0_2;
struct Object_14155CCB0_3;
struct Object_14155CCB0_4;
struct Object_14155CCB0_4
{
    char _unk0x00[0x28];
};
struct Object_14155CCB0_3
{
    char _unk0x00;
};
struct Object_14155CCB0_2
{
    void* _unk0x00[2];
};
struct Object_14155CCB0_1
{
    void* _unk0x00[4];
};
struct Object_14155CCB0
{
    void* _unk0x00[4];
};

extern char g_000000014AADF320[];   // 0x000000014AADF320
extern int g_000000014AADF338;   // 0x000000014AADF338
extern unsigned char g_000000014AADF3C0;   // 0x000000014AADF3C0
extern int g_000000014AADF3C4;   // 0x000000014AADF3C4
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void* GetSoundEngine(void*);   // 0x000000014155D350
bool sub_000000014155E1D0(unsigned char);   // 0x000000014155E1D0
void* sub_000000014155F310(void*, void*);   // 0x000000014155F310
void* sub_0000000141560590(void*, void*);   // 0x0000000141560590
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0
bool sub_000000014156A500();   // 0x000000014156A500
bool D2SoundDSPSystemInit();   // 0x0000000141580650
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0
void* sub_000000014402FE10();   // 0x000000014402FE10
bool sub_0000000144030050(void*);   // 0x0000000144030050

// 0x000000014155CCB0
void sub_000000014155CCB0(unsigned char nArg1)
{
    DebugTrace((char const*)"\n----------------------------------------------\n");
    DebugTrace((char const*)"Initializing sound engine...");
    Object_14155CCB0 tLocal1;
    GetSoundEngine(&tLocal1);
    g_000000014AADF3C0 = nArg1;
    bool bLocal2 = sub_000000014155E1D0(nArg1);
    sub_0000000141560B90(&tLocal1);
    if (bLocal2)
    {
        sub_000000014156A500();
        if (!D2SoundDSPSystemInit())
        {
            g_000000014AADF338 = 4;
            Object_14155CCB0_1 tLocal3;
            GetSoundEngine(&tLocal3);
            Object_14155CCB0_2 tLocal4;
            sub_0000000141560590(&tLocal4, nullptr);
            sub_0000000141560DD0(g_000000014AADF320, &tLocal4);
            sub_0000000141560CB0(&tLocal4);
            sub_0000000144030050(sub_000000014402FE10());
            sub_0000000141560B90(&tLocal3);
            return;
        }
        g_000000014AADF338 = 5;
        Object_14155CCB0_3 tLocal5 = {};
        Object_14155CCB0_4 tLocal6;
        sub_000000014155F310(&tLocal6, &tLocal5);
        g_000000014AADF3C4 = sub_00000001419F50E0((void*)"X:/temp/data/hd/global/excel/soundsettings.json", &tLocal6);
        sub_00000001403D4E20(&tLocal6);
    }
    DebugTrace((char const*)"\n----------------------------------------------\n");
}
