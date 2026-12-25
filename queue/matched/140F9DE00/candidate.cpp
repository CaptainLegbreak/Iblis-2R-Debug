// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F9DE00;
struct Object_140F9DE00_1;
struct Object_140F9DE00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140F9DE00_1
{
    unsigned char n00;                  // 0x00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140F9DE00
void* sub_0000000140F9DE00(Object_140F9DE00* pArg1, Object_140F9DE00_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg3;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    return pArg1;
}
