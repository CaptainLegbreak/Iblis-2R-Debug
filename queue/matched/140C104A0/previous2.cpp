// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C104A0_1;
struct UNIT;
struct Object_140C104A0_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
bool sub_0000000140A45250(void*);   // 0x0000000140A45250
int sub_0000000140A45860(void*);   // 0x0000000140A45860
// iblis: differs the types here are placeholders, and the code is the same
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90

// 0x0000000140C104A0
unsigned char sub_0000000140C104A0(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!IsFeatureAvailable(pArg1->gameVersion, 4))
        return 0;
    int nLocal1 = sub_0000000140A3F7E0((UNIT*)pArg2);
    Object_140C104A0_1* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (nLocal1)
    {
    case 5:
        return 1;
    case 7:
        if (nArg3)
            return 0;
        if (sub_0000000140A45860(pArg2))
            return 0;
        nLocal3 = sub_0000000140A40920((UNIT*)pArg2);
        nLocal4 = pArg1->gameVersion;
        pLocal2 = (Object_140C104A0_1*)sub_000000014040F100(nLocal4, nLocal3);
        if (!pLocal2 || !sub_0000000140A45250(&pLocal2->n2C))
            return 0;
        return 1;
    }
    return 0;
}
