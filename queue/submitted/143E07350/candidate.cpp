// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E07350;
struct Object_143E07350_1;
struct Object_143E07350_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0xF4];
    unsigned char n148;                     // 0x148
};
struct Object_143E07350
{
    void* _unk0x00[2];
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143E07350
void sub_0000000143E07350(Object_143E07350_1* pArg1)
{
    Object_143E07350 tLocal1;
    sub_00000001405D8B10(&tLocal1, nullptr);
    sub_00000001405D9D00(&pArg1->n148, &tLocal1);
    sub_000000014055D760(&tLocal1);
    pArg1->n50 = 0;
    LogWrite((char const*)"LeaderboardGetRankForIdRequest", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardGetRankForId.cpp", 15, (char const*)"Destroy Internal");
}
