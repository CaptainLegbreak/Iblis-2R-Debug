// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1448AA6B0)(void*, void*);
typedef void (*Fn_1448AA6B0_1)(void*, int);
struct Object_14488DC60;
struct Object_14488FEE0;
struct Object_1448AA6B0;
struct Object_1448AA6B0_1;
struct Object_1448AA6B0_2;
struct Object_1448AA6B0_3;
struct Object_1448AA6B0_4;
struct Object_1448AA6B0_4
{
    char _unk0x00[0x68];
    Fn_1448AA6B0_1 p68;                     // 0x68
};
struct Object_1448AA6B0_3
{
    char _unk0x00[0x28];
};
struct Object_1448AA6B0_2
{
    char _unk0x00[0x18];
    Fn_1448AA6B0 p18;                       // 0x18
};
struct Object_1448AA6B0_1
{
    Object_14488FEE0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1448AA6B0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    int n30;                                // 0x30
};
struct Object_14488FEE0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
void sub_000000014488DD60(void*, int);   // 0x000000014488DD60
void sub_000000014488FEE0(Object_14488FEE0*, void*);   // 0x000000014488FEE0
void* sub_0000000144895600(void*, void*);   // 0x0000000144895600
void* sub_00000001448A3390(void*, void*);   // 0x00000001448A3390
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x00000001448AA6B0
void sub_00000001448AA6B0(Object_1448AA6B0_1* pArg1, Object_1448AA6B0* pArg2)
{
    if (pArg2->n00 == 0)
    {
        if (pArg2->n30 == 0)
        {
            LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x46F, (char const*)"-- CAuthHandler::LinkAccount - Successfully linked account");
            Object_14488FEE0* pLocal1 = pArg1->p00;
            sub_000000014488DD60(pLocal1, 6);
            Object_1448AA6B0_2** pLocal2 = (Object_1448AA6B0_2**)sub_00000001448A96E0(&pArg1->p00->n48);
            Fn_1448AA6B0 pLocal3 = (*pLocal2)->p18;
            Object_1448AA6B0_3 tLocal4;
            void* pLocal5;
            sub_0000000144895600(&tLocal4, *(void**)sub_00000001448A3390(&pLocal5, pArg1->p00));
            pLocal3(pLocal2, &tLocal4);
            sub_0000000143C593A0(&tLocal4);
        }
        else if (pArg2->n30 == 3)
        {
            LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x479, (char const*)"-- CAuthHandler::LinkAccount - Token Expired. Refresh.");
            Object_14488FEE0* pLocal6 = pArg1->p00;
            sub_000000014488FEE0(pLocal6, &pArg1->n08);
        }
        else if (pArg2->n30 == 4)
        {
            LogWrite((char const*)"BgsClient", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x47E, (char const*)"-- CAuthHandler::LinkAccount - User Canceled.");
            Object_1448AA6B0_4** pLocal7 = (Object_1448AA6B0_4**)sub_00000001448A96E0(&pArg1->p00->n48);
            Fn_1448AA6B0_1 pLocal8 = (*pLocal7)->p68;
            int nLocal9 = pArg1->p00->n50;
            pLocal8(pLocal7, nLocal9);
        }
        else
            LogWrite((char const*)"BgsClient", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x483, (char const*)"-- CAuthHandler::LinkAccount - Called on an invalid state: %d", pArg2->n30);
        return;
    }
    LogWrite((char const*)"BgsClient", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x488, (char const*)"-- CAuthHandler::LinkAccount error code: %d", pArg2->n00);
    Object_14488FEE0* pLocal10 = pArg1->p00;
    sub_000000014488DC60((Object_14488DC60*)pLocal10, pArg2->n00);
}
