// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A0D770;
struct Object_144A0D770
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};

void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144A01120(void*, void*, void*);   // 0x0000000144A01120

// 0x0000000144A0D770
void sub_0000000144A0D770(Object_144A0D770* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000144817620(&pArg1->n40);
    sub_0000000144A01120(pLocal1, &pArg1->n08, pLocal2);
}
