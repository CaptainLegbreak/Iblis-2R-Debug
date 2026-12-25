// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B2BD10;
struct Object_140B2BD10
{
    char _unk0x00[0xA8];
    int nA8;                            // 0xA8
};

void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0

// 0x0000000140B2BD10
int sub_0000000140B2BD10(unsigned char nArg1, int nArg2)
{
    Object_140B2BD10* pLocal1 = (Object_140B2BD10*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->nA8;
}
