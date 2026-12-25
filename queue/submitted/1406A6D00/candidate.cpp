// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406A6D00;
struct Object_1406A6D00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

void sub_00000001406B2070(void*);   // 0x00000001406B2070
void sub_00000001406B3200(void*, void*);   // 0x00000001406B3200
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A6D00
void sub_00000001406A6D00(Object_1406A6D00* pArg1)
{
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 280, "sResetParticipantState");
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    sub_00000001406B2070(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    sub_00000001406B3200(pLocal1, (void*)100);
}
