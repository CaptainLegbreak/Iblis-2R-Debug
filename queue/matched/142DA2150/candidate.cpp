// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DA2150;
struct Object_142DA2150
{
    char _unk0x00[0x32241];
    unsigned char n32241;               // 0x32241
};

bool sub_00000001419F5090();   // 0x00000001419F5090
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142DA2150
void sub_0000000142DA2150(Object_142DA2150* pArg1, unsigned char nArg2)
{
    if (!sub_00000001419F5090())
    {
        LogWrite("PopcornManager", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0x52D, "Ignoring call to SetReloadStep because filewatch is not enabled!");
        return;
    }
    pArg1->n32241 = nArg2;
}
