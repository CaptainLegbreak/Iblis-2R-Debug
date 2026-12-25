// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A7C30;
#pragma pack(push, 1)
struct Object_1406A7C30
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
};
#pragma pack(pop)

extern int g_0000000149E89D48;   // 0x0000000149E89D48
void sub_00000001406A5710();   // 0x00000001406A5710
int sub_00000001406A6460();   // 0x00000001406A6460
void sub_00000001406A7C30(Object_1406A7C30*);   // 0x00000001406A7C30
void sub_00000001406A9820();   // 0x00000001406A9820
void sub_00000001406AA8C0();   // 0x00000001406AA8C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A5660
void sub_00000001406A5660(Object_1406A7C30* pArg1)
{
    if (sub_00000001406A6460() == pArg1->n02)
    {
        LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x637, (char const*)"ClientTradeEventCanceled");
        g_0000000149E89D48 = 0;
        sub_00000001406A5710();
        sub_00000001406A9820();
        sub_00000001406AA8C0();
        sub_00000001406A7C30(pArg1);
        return;
    }
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x643, (char const*)"ClientTradeEventCanceled, saw end for trade %u but we weren't expecting it.", pArg1->n02);
}
