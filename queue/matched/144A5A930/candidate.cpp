// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A5A930;
struct Object_144A5A930
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};

void sub_0000000144A56B80(void*, void*);   // 0x0000000144A56B80

// 0x0000000144A5A930
void* sub_0000000144A5A930(Object_144A5A930* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144A56B80(pLocal1, pArg3);
    pArg1->p48 = 0;
    return pArg1;
}
