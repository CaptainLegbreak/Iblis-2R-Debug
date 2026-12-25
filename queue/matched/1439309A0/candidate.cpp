// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439309A0;
struct Object_1439309A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};


// 0x00000001439309A0
void* sub_00000001439309A0(Object_1439309A0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->n20 = nArg6;
    pArg1->n24 = nArg7;
    pArg1->n28 = nArg8;
    return pArg1;
}
