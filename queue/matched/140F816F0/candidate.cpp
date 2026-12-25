// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F816F0;
struct Object_140F816F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};


// 0x0000000140F816F0
void* sub_0000000140F816F0(Object_140F816F0* pArg1)
{
    pArg1->p00 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = -1;
    pArg1->n10 = 0;
    pArg1->n14 = 99;
    pArg1->n18 = 8;
    return pArg1;
}
