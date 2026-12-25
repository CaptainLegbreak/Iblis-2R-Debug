// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FCA380;
struct Object_143FCA380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    int n4C;                            // 0x4C
    unsigned char n50;                  // 0x50
};

extern char g_00000001489D8310[];   // 0x00000001489D8310
void* sub_0000000143FD1170(void*);   // 0x0000000143FD1170

// 0x0000000143FCA380
void* sub_0000000143FCA380(Object_143FCA380* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143FD1170(pArg1);
    pArg1->p00 = g_00000001489D8310;
    pArg1->p40 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 3;
    pArg1->n50 = 0;
    pArg1->p10 = pArg2;
    pArg1->n08 = 3;
    pArg1->p30 = pArg3;
    return pArg1;
}
