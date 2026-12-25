// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452D9300;
struct Object_1452D9300
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x00000001452D9300
void* sub_00000001452D9300(Object_1452D9300* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    pArg1->p30 = pArg4;
    return pArg1;
}
