// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144857B50;
struct Object_144857B50
{
    unsigned char n00;                  // 0x00
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C89320(void*);   // 0x0000000143C89320

// 0x0000000144857B50
void sub_0000000144857B50(Object_144857B50* pArg1, int nArg2)
{
    if (nArg2)
    {
        LogWrite("\"bgs_client\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp", 0x546, "Failed to create game account presence subscription for self", nArg2, sub_0000000143C89320(&pArg1->n00));
    }
}
