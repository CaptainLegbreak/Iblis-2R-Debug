// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E041E0;
struct Object_143E041E0_1;
struct Object_143E041E0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x2EC];
    unsigned char n340;                     // 0x340
};
struct Object_143E041E0
{
    void* _unk0x00[2];
};

void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143E041E0
void sub_0000000143E041E0(Object_143E041E0_1* pArg1)
{
    Object_143E041E0 tLocal1;
    sub_00000001405D8B10(&tLocal1, nullptr);
    sub_00000001405D9D00(&pArg1->n340, &tLocal1);
    sub_000000014055D760(&tLocal1);
    pArg1->n50 = 0;
    LogWrite((char const*)"LeaderboardGetRanksAroundRequest", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardGetRanksAroundRequest.cpp", 15, (char const*)"Destroy Internal");
}
