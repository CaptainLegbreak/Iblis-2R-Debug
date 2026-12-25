// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F7F260;
struct Object_140F7F260_1;
struct Object_140F7F260
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140F7F260_1
{
    unsigned char n00;                  // 0x00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140F7F260
void* sub_0000000140F7F260(Object_140F7F260* pArg1, Object_140F7F260_1* pArg2, void* pArg3)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    return pArg1;
}
