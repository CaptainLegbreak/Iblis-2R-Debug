// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14169E040;
struct Object_14169E040_1;
struct Object_14169E040
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_14169E040_1
{
    unsigned char n00;                  // 0x00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x000000014169E040
void* sub_000000014169E040(Object_14169E040* pArg1, void* pArg2, Object_14169E040_1* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = pArg3->n00;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    return pArg1;
}
