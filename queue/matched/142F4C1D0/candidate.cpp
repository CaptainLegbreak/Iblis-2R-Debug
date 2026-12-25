// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F4C2C0;
struct Object_142F4C1D0;
struct Object_142F4C1D0
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void sub_0000000142F4C2C0(Object_142F4C2C0*, float);   // 0x0000000142F4C2C0

// 0x0000000142F4C1D0
void sub_0000000142F4C1D0(Object_142F4C1D0* pArg1, float fArg2)
{
    void* pLocal1 = &pArg1->n290;
    sub_0000000142F4C2C0((Object_142F4C2C0*)pLocal1, fArg2);
}
