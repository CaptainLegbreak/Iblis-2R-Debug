// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC3080;
struct Object_144AC3080
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000144AD4DA0(void*, void*);   // 0x0000000144AD4DA0
void* sub_0000000144AD5BF0(void*, int);   // 0x0000000144AD5BF0

// 0x0000000144AC3080
void sub_0000000144AC3080(Object_144AC3080* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    if (sub_0000000144AD5BF0(pLocal1, nArg2))
    {
        return;
    }
    void* pLocal2 = &pArg1->n20;
    sub_0000000144AD4DA0(pLocal2, pArg3);
}
