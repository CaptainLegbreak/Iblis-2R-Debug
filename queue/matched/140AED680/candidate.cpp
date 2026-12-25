// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AED680;
struct Object_140AED680
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    int n54;                            // 0x54
};

int sub_0000000140AF2C00(unsigned char, void*, void*, unsigned char, int, int);   // 0x0000000140AF2C00

// 0x0000000140AED680
int sub_0000000140AED680(Object_140AED680* pArg1, unsigned char nArg2, int nArg3)
{
    return sub_0000000140AF2C00(nArg2, pArg1->p48, pArg1->p30, *(unsigned char*)&nArg3, pArg1->n50, pArg1->n54);
}
