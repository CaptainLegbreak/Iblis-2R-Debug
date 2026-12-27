// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C11280;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C11280
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x1];
    unsigned char n25;                      // 0x25
};

int sub_0000000140AE78B0(unsigned char, void*, int);   // 0x0000000140AE78B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140B995C0(void*, short, short);   // 0x0000000140B995C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C15200(unsigned char);   // 0x0000000140C15200
bool sub_0000000140C15210(unsigned char, unsigned char);   // 0x0000000140C15210
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C11280
bool sub_0000000140C11280(D2GameStrc* pArg1, Object_140C11280* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 1)) && !sub_0000000140B995C0(pArg1, pArg2->n04, pArg2->n06))
        return false;
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 2)))
    {
        int nLocal1 = nArg4 ? pArg2->n0C : pArg2->n08;
        if (nLocal1 >= 0 && nLocal1 < 42 && !sub_0000000140D9DFB0(pArg1, nLocal1, 0) && !sub_0000000140D9DFB0(pArg1, nLocal1, 15) && !sub_0000000140D9DFB0(pArg1, nLocal1, 13))
            return false;
    }
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 4)) && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3, pArg2->n20))
        return false;
    return true;
}
