// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F5810;
struct Object_1405F5810
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0

// 0x00000001405F5810
int sub_00000001405F5810(unsigned char nArg1, int nArg2)
{
    Object_1405F5810* pLocal1 = (Object_1405F5810*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 1;
    }
    return pLocal1->nD8;
}
