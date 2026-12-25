// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B64340_1;
struct Object_140B8A8F0;
struct Object_140B8A8F0_1;
struct Object_140B8A8F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140B8A8F0_1
{
    int n00;                            // 0x00
};

void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0

// 0x0000000140B8A8F0
void sub_0000000140B8A8F0(unsigned char nArg1, Object_140B8A8F0* pArg2)
{
    Object_140B8A8F0_1* pLocal1 = (Object_140B8A8F0_1*)pArg2->p18;
    if (pLocal1->n00 & 0x400000)
    {
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 0, 1, 798, -1, 0);
    }
    if (pLocal1->n00 & 0x800000)
    {
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 0, 4, 798, -1, 0);
    }
}
