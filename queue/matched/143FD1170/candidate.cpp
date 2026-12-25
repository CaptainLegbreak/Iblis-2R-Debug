// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403841B0;
struct Object_143FD1170;
struct Object_143FD1170
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};

extern char g_00000001489D8288[];   // 0x00000001489D8288
void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0

// 0x0000000143FD1170
void* sub_0000000143FD1170(Object_143FD1170* pArg1)
{
    pArg1->p00 = g_00000001489D8288;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n18));
    pArg1->n28 = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    return pArg1;
}
