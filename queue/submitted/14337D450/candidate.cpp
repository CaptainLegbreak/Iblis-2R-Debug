// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337D450;
struct Object_14337D450
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};

extern char g_00000001481A7D90[];   // 0x00000001481A7D90
void* sub_00000001432E7550(void*);   // 0x00000001432E7550

// 0x000000014337D450
void* sub_000000014337D450(Object_14337D450* pArg1)
{
    sub_00000001432E7550(pArg1);
    pArg1->p00 = g_00000001481A7D90;
    pArg1->n10 = 4;
    pArg1->n14 = 0;
    pArg1->p18 = 0;
    return pArg1;
}
