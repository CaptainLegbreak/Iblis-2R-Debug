// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Made_1403837F0;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};

extern int g_0000000149E89D68;   // 0x0000000149E89D68
int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
int sub_00000001406A6460();   // 0x00000001406A6460
bool sub_00000001406A8360();   // 0x00000001406A8360
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A5770
bool sub_00000001406A5770(unsigned char nArg1)
{
    int nLocal1 = sub_00000001406A6460();
    if (nLocal1 && nArg1 < 103 && nArg1 != sub_0000000140381860(Made_1403837F0(43)) && nArg1 != sub_0000000140381860(Made_1403837F0(44)) && nArg1 != sub_0000000140381860(Made_1403837F0(79)) && nLocal1 && g_0000000149E89D68 != nLocal1)
    {
        g_0000000149E89D68 = nLocal1;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x543, "Canceling trade %u due to sending unknown client command %X", nLocal1, nArg1);
        return sub_00000001406A8360();
    }
}
