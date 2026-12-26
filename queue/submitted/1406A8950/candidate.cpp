// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A6C80;
struct Object_1406A6C80_1;
struct Object_1406A8950;
struct Object_1406A8950_1;
struct Object_1406A8950_2;
struct Object_1406A8950_1;
struct Object_1406A8950_4;
struct Object_1406A8950_1;
struct Object_1406A8950_6;
struct Object_1406A8950_1;
#pragma pack(push, 1)
struct Object_1406A8950
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xC];
    unsigned char n17;                  // 0x17
    char _unk0x18[0x3];
    int n1B;                            // 0x1B
};
#pragma pack(pop)
struct Object_1406A8950_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned char n02;                  // 0x02
};
struct Object_1406A8950_2
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1406A8950_4
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_1406A8950_6
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern int g_0000000149E89CB4;   // 0x0000000149E89CB4
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CBC;   // 0x0000000149E89CBC
extern int g_0000000149E89CC0;   // 0x0000000149E89CC0
extern int g_0000000149E89CC4;   // 0x0000000149E89CC4
extern int g_0000000149E89CE8;   // 0x0000000149E89CE8
extern int g_0000000149E89CEC;   // 0x0000000149E89CEC
extern int g_0000000149E89D70;   // 0x0000000149E89D70
bool sub_00000001404037D0(int);   // 0x00000001404037D0
void sub_00000001406A5320(int, unsigned char);   // 0x00000001406A5320
void sub_00000001406A5890();   // 0x00000001406A5890
void* sub_00000001406A6850(void*, void*, void*, void*);   // 0x00000001406A6850
bool sub_00000001406A6C80(Object_1406A6C80*, Object_1406A6C80_1*);   // 0x00000001406A6C80
void sub_00000001406A87E0(int);   // 0x00000001406A87E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A8950
int sub_00000001406A8950(Object_1406A8950* pArg1, void* pArg2)
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 805, "ClientTradeEventUpdate");
    if (!g_0000000149E89CB8 && g_0000000149E89CB0 == pArg1->n02 && g_0000000149E89CC0 == pArg1->n1B)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 810, "ClientTradeEventUpdate setting active trade to %lu", g_0000000149E89CB0);
        g_0000000149E89CB8 = g_0000000149E89CB0;
        g_0000000149E89CBC = pArg1->n06;
        sub_00000001406A5890();
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17));
        Object_1406A8950_1 tLocal2;
        Object_1406A8950_2 tLocal1;
        tLocal2 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal1, &g_0000000149E89CC0, pArg1, pArg2);
        return 0;
    }
    if (!g_0000000149E89CB8 && !g_0000000149E89CB0 && pArg1->n02 != g_0000000149E89D70)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 827, "Had new trade request on id %u", pArg1->n02);
        if (!sub_00000001404037D0(22))
        {
            LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 831, "We were busy reject request for trade %u", pArg1->n02);
            sub_00000001406A87E0(pArg1->n02);
            return 1;
        }
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 836, "Starting initial request for trade %u", pArg1->n02);
        g_0000000149E89CB0 = pArg1->n02;
        g_0000000149E89CB4 = pArg1->n06;
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17));
        Object_1406A8950_1 tLocal4;
        Object_1406A8950_4 tLocal3;
        tLocal4 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal3, &g_0000000149E89CC0, pArg1, pArg2);
        return 2;
    }
    if (g_0000000149E89CB8 == pArg1->n02)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 852, "Saw trade update on on active trade %lu", pArg1->n02);
        g_0000000149E89CBC = pArg1->n06;
        if (sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CC0), (Object_1406A6C80_1*)(&pArg1->n17))) {}
        Object_1406A8950_1 tLocal6;
        Object_1406A8950_6 tLocal5;
        tLocal6 = *(Object_1406A8950_1*)sub_00000001406A6850(&tLocal5, &g_0000000149E89CC0, pArg1, pArg2);
        int nLocal7 = 4;
        if (tLocal6.n00 || tLocal6.n02)
        {
            nLocal7 = 3;
        }
        sub_00000001406A6C80((Object_1406A6C80*)(&g_0000000149E89CE8), (Object_1406A6C80_1*)(&pArg1->n0A));
        sub_00000001406A5320(g_0000000149E89CC4, 0);
        sub_00000001406A5320(g_0000000149E89CEC, 1);
        return nLocal7;
    }
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 878, "Had unhandled trade update on trade id %u from partner %u rejecting it", pArg1->n02, pArg1->n1B);
    sub_00000001406A87E0(pArg1->n02);
    return 1;
}
