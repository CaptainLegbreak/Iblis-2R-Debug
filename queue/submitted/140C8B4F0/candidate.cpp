// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C8B4F0;
struct Object_140C8B4F0_1;
struct Object_140C8B4F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_140C8B4F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140C8B4F0
void* sub_0000000140C8B4F0(Object_140C8B4F0* pArg1, Object_140C8B4F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n30);
    return pArg1;
}
