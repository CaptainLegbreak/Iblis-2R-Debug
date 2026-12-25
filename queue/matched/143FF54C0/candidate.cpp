// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FF54C0;
struct Object_143FF54C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x500];
    void* p508;                         // 0x508
    unsigned char n510;                 // 0x510
    unsigned char n511;                 // 0x511
    char _unk0x512[0xE];
    void* p520;                         // 0x520
};

extern char g_00000001489E0900[];   // 0x00000001489E0900
void* bcFromSeconds(void*);   // 0x000000014057FE30
void Object_141633AC0(void*, void*, void*);   // 0x00000001416335E0

// 0x0000000143FF54C0
void* Object_143FF5710(Object_143FF54C0* pArg1, void* pArg2, void* pArg3)
{
    Object_141633AC0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E0900;
    pArg1->p508 = 0;
    pArg1->n510 = 0;
    pArg1->n511 = 0;
    pArg1->p520 = bcFromSeconds((void*)5);
    return pArg1;
}
