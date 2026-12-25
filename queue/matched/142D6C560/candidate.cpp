// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6C560;
struct Object_142D6C560
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};

void sub_0000000142D717F0(void*, void*, unsigned char);   // 0x0000000142D717F0

// 0x0000000142D6C560
void sub_0000000142D6C560(Object_142D6C560* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000142D717F0(pLocal1, (void*)(long long)nArg2, 0);
    void* pLocal2 = &pArg1->n38;
    sub_0000000142D717F0(pLocal2, (void*)(long long)nArg2, 1);
}
