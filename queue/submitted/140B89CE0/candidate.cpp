// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B64340_1;
struct Object_140B89CE0;
struct Object_140B89CE0
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};

void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0

// 0x0000000140B89CE0
void sub_0000000140B89CE0(unsigned char nArg1, Object_140B89CE0* pArg2)
{
    if (pArg2->n1F8 == 83)
    {
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 0, 0, 653, -1, 0);
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 2, 0, 654, -1, 0);
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 6, 0, 655, -1, 0);
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 0, 4, 656, -1, 0);
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 2, 4, 657, -1, 0);
        sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, 6, 4, 658, -1, 0);
    }
}
