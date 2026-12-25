// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A5BA0;
struct Object_1406AEA30;
struct Object_1406A5BA0
{
    void* _unk0x00[3];
};
struct Object_1406AEA30
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    unsigned char n02;                      // 0x02
    char _unk0x03;
    int _unk0x04;
};

void sub_00000001406A7C80();   // 0x00000001406A7C80
bool sub_00000001406A7D90(void*, void*);   // 0x00000001406A7D90
void* sub_00000001406A98C0();   // 0x00000001406A98C0
void sub_00000001406A9A70(void*);   // 0x00000001406A9A70
void* sub_00000001406AE8F0(void*);   // 0x00000001406AE8F0
void* sub_00000001406AEA30(Object_1406AEA30*);   // 0x00000001406AEA30
void sub_00000001406AED80(void*);   // 0x00000001406AED80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A5BA0
void sub_00000001406A5BA0()
{
    Object_1406AEA30 tLocal1;
    sub_00000001406AEA30(&tLocal1);
    Object_1406A5BA0 tLocal2;
    sub_00000001406AE8F0(&tLocal2);
    sub_00000001406A9A70(&tLocal2);
    if (sub_00000001406A7D90(&tLocal1, &tLocal2))
    {
        if (tLocal1.n00 || tLocal1.n02)
            sub_00000001406A98C0();
    }
    else
    {
        LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x68D, (char const*)"ClientTradeGridUpdated, to many trade offers; size");
        sub_00000001406A7C80();
    }
    sub_00000001406AED80(&tLocal2);
}
