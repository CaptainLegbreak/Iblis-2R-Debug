// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459ED650;
struct Object_1459ED650
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};

extern char g_00000001495464B0[];   // 0x00000001495464B0
void sub_00000001459657D0(void*);   // 0x00000001459657D0

// 0x00000001459ED650
void* sub_00000001459ED650(Object_1459ED650* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001459657D0(pArg1);
    pArg1->p00 = g_00000001495464B0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->n20 = 0;
    pArg1->p28 = 0;
    return pArg1;
}
