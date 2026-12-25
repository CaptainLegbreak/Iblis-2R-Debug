// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A00C20;
struct Object_144A00C20
{
    char _unk0x00[0x3A0];
    unsigned char n3A0;                 // 0x3A0
};

void* sub_0000000144A09E30(void*);   // 0x0000000144A09E30
void sub_0000000144A105E0(void*, void*, void*);   // 0x0000000144A105E0

// 0x0000000144A00C20
void* sub_0000000144A00C20(Object_144A00C20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n3A0;
    sub_0000000144A105E0(pLocal1, pArg2, sub_0000000144A09E30(pArg3));
    return pArg2;
}
