// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0E8A0;
struct Object_141A0E8A0_1;
struct Object_141A0E8A0_2;
struct Object_141A0E8A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};
struct Object_141A0E8A0_1
{
    void* _unk0x00[8];
};
struct Object_141A0E8A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};

extern char g_000000014601B718[];   // 0x000000014601B718

// 0x0000000141A0E8A0
void* sub_0000000141A0E8A0(Object_141A0E8A0* pArg1, Object_141A0E8A0_2* pArg2)
{
    pArg1->p00 = g_000000014601B718;
    *(Object_141A0E8A0_1*)(&pArg1->n08) = *(Object_141A0E8A0_1*)(&pArg2->n08);
    pArg1->p48 = pArg2->p48;
    pArg1->n50 = pArg2->n50;
    pArg1->n51 = pArg2->n51;
    pArg1->n52 = pArg2->n52;
    return pArg1;
}
