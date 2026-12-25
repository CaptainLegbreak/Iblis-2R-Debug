// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143379DD0;
struct Object_14337CA50;
struct Object_14337CA50
{
    void* p00;                          // 0x00
    char _unk0x08[0xB0];
    void* pB8;                          // 0xB8
};

extern char g_00000001481AACD0[];   // 0x00000001481AACD0
void* sub_0000000143379DD0(Object_143379DD0*, void*);   // 0x0000000143379DD0

// 0x000000014337CA50
void* sub_000000014337CA50(Object_14337CA50* pArg1, void* pArg2)
{
    sub_0000000143379DD0((Object_143379DD0*)pArg1, pArg2);
    pArg1->p00 = g_00000001481AACD0;
    pArg1->pB8 = 0;
    return pArg1;
}
