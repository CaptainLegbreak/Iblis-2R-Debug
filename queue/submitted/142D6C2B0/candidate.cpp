// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6C2B0;
struct Object_142D6C2B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void sub_0000000142D717F0(void*, void*, unsigned char);   // 0x0000000142D717F0

// 0x0000000142D6C2B0
void sub_0000000142D6C2B0(Object_142D6C2B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000142D717F0(pLocal1, (void*)(long long)nArg2, 1);
    pArg1->n00 = 1;
}
