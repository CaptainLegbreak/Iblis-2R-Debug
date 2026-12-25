// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E093E0;
struct Object_143E093E0_1;
struct Object_143E093E0_2;
struct Object_143E093E0_3;
struct Object_143E093E0_4;
struct Object_143E093E0_5;
struct sub_0000000143CA1600_Record;
struct Object_143E093E0_5
{
    void* _unk0x00[2];
};
struct Object_143E093E0_4
{
    void* _unk0x00[3];
};
struct Object_143E093E0_3
{
    void* _unk0x00[5];
};
struct Object_143E093E0_2
{
    void* _unk0x00[2];
};
struct Object_143E093E0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143E093E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                      // 0x50
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CC7710(void*, void*, void*);   // 0x0000000143CC7710
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143E09ED0(void*, void*);   // 0x0000000143E09ED0
void* sub_0000000143E0AB20(void*, void*, void*);   // 0x0000000143E0AB20

// 0x0000000143E093E0
void sub_0000000143E093E0(Object_143E093E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E093E0_1* pLocal1 = (Object_143E093E0_1*)sub_0000000143DEB350(&pArg1->n08);
        LogWrite((char const*)"\"LeaderboardInfoRequest\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp", 28, (char const*)"Triggered LeaderboardInfoRequest. seasonId: %u", pLocal1->p40);
        pArg1->n18 = 2;
        Object_143E093E0_2 tLocal2;
        sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal2));
        sub_000000014055D760(&tLocal2);
        void* pLocal3 = &sub_0000000143CA1600()->tMember51AA50;
        Object_143E093E0_3 tLocal4;
        Object_143E093E0_3* pLocal5 = &tLocal4;
        Object_143E093E0_4 tLocal6;
        Object_143E093E0_4* pLocal7 = &tLocal6;
        Object_143E093E0_5 tLocal8;
        void* pLocal9 = sub_0000000143E09ED0(pLocal5, sub_0000000143E0AB20(pLocal7, sub_00000001405D4C70(&tLocal8, &pArg1->n50, nullptr), pArg1));
        void* pLocal10 = pLocal1->p40;
        sub_0000000143CC7710(pLocal3, pLocal10, pLocal9);
        sub_00000001405D99E0(&tLocal8);
    }
}
