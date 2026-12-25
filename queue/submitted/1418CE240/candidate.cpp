// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CE240;
struct Object_1418CE240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x00000001418CE240
void* sub_00000001418CE240(Object_1418CE240* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    return pArg1;
}
