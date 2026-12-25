// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1416B97E0;
struct Object_1416B97E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
};

extern char g_0000000145FC7300[];   // 0x0000000145FC7300
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001416B97E0
void* sub_00000001416B97E0(Object_1416B97E0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC7300;
    pArg1->p88 = 0;
    pArg1->p90 = 0;
    pArg1->p98 = 0;
    pArg1->pA0 = 0;
    return pArg1;
}
