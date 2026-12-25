// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F9AE0;
struct Object_1442F9AE0_1;
struct Object_1442F9AE0_2;
struct Object_1442F9AE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_1442F9AE0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    Object_1442F9AE0_2* p28;            // 0x28
};
struct Object_1442F9AE0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148A39740[];   // 0x0000000148A39740
bool sub_000000014021EA50(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014021EA50

// 0x00000001442F9AE0
void sub_00000001442F9AE0(Object_1442F9AE0* pArg1, Object_1442F9AE0_1* pArg2)
{
    void* pLocal1 = g_0000000148A39740;
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = pArg1->p28;
    void* pLocal4 = pArg1->p38;
    void* pLocal5 = pArg1->p18;
    void* pLocal6 = pArg2->p00;
    void* pLocal7 = pArg2->p08;
    void* pLocal8 = pArg2->p18;
    pArg2->p28->n00 = (unsigned char)sub_000000014021EA50(pLocal2, pLocal3, pLocal6, pLocal8, pLocal1, pLocal4, pLocal5, pLocal7);
}
