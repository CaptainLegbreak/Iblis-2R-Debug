// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FAA1B0;
struct Object_140FAA1B0
{
    char _unk0x00[0x16F0];
    unsigned char n16F0;                // 0x16F0
    char _unk0x16F1[0xF];
    unsigned char n1700;                // 0x1700
};

int sub_0000000140FAC1D0(void*);   // 0x0000000140FAC1D0

// 0x0000000140FAA1B0
bool sub_0000000140FAA1B0(Object_140FAA1B0* pArg1)
{
    return sub_0000000140FAC1D0(&pArg1->n1700) == 3 || sub_0000000140FAC1D0(&pArg1->n16F0) == 3;
}
