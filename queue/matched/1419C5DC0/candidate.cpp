// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1419C5DC0;
struct Object_1419C5DC0_1;
struct Object_1419C5DC0
{
    void* _unk0x00[2];
};
struct Object_1419C5DC0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AF74B58[];   // 0x000000014AF74B58
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
bool sub_00000001419C5810();   // 0x00000001419C5810
void* sub_00000001419C6D80();   // 0x00000001419C6D80
bool sub_00000001419C7A20(void*, void*, void*, void*, int);   // 0x00000001419C7A20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001419C5DC0
bool sub_00000001419C5DC0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (!pArg1 || !pArg2)
    {
        return false;
    }
    else
    {
        if (!sub_00000001419C5810())
        {
            LogWrite("FGlobalSettings", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\GlobalSettings.cpp", 207, "Dropping request for key \"%s\" because we're not initialized yet!", pArg1);
            return false;
        }
    }
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014AF74B58);
    void* pLocal2 = sub_00000001419C6D80();
    Object_1419C5DC0 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_00000001419C7A20(sub_00000001403FF9C0(pLocal2, &tLocal5), pArg1, pArg2, &((Object_1419C5DC0_1*)(unsigned long long)nArg3)->n00, 1);
    sub_00000001403FC450(&tLocal5);
    if (nLocal4)
    {
        unsigned char nLocal6 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return *(bool*)&nLocal6;
    }
    unsigned char nLocal7 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return *(bool*)&nLocal7;
}
