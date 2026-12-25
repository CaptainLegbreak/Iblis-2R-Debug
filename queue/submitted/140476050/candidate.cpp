// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476050;
struct Object_140476050
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140476050
void* sub_0000000140476050(Object_140476050* pArg1, void* pArg2)
{
    pArg1->n28 = 1;
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n00);
    D2Value1414FAA90Strc(pLocal1, pArg2);
    return pArg1;
}
