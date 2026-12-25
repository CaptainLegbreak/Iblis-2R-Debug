// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A5A8D0;
struct Object_144A5A8D0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

void sub_0000000144A5AA60(void*, void*);   // 0x0000000144A5AA60

// 0x0000000144A5A8D0
void* sub_0000000144A5A8D0(Object_144A5A8D0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144A5AA60(pLocal1, pArg3);
    pArg1->p40 = 0;
    return pArg1;
}
