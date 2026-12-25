// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AC3020;
struct Object_144AC3020
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void sub_0000000144AD4CF0(void*, void*);   // 0x0000000144AD4CF0
void* sub_0000000144AD5B30(void*, int);   // 0x0000000144AD5B30

// 0x0000000144AC3020
void sub_0000000144AC3020(Object_144AC3020* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    if (sub_0000000144AD5B30(pLocal1, nArg2))
    {
        return;
    }
    void* pLocal2 = &pArg1->n48;
    sub_0000000144AD4CF0(pLocal2, pArg3);
}
