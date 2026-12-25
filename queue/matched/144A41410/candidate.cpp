// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A41410;
struct Object_144A41410
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000144A41570(void*);   // 0x0000000144A41570
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144A41410
void* sub_0000000144A41410(Object_144A41410* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144B4B1C0(pLocal1, pArg3);
    sub_0000000144A41570(&pArg1->n20);
    return pArg1;
}
