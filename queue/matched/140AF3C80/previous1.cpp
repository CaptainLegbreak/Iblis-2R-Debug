// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_1400C5F30;
struct Object_140AF3C80;
struct Object_140AF3C80
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0

// 0x0000000140AF3C80
bool sub_0000000140AF3C80(unsigned char nArg1, int nArg2)
{
    Object_140AF3C80* pLocal1 = (Object_140AF3C80*)sub_00000001403A81B0(nArg1, nArg2);
    if (!pLocal1)
    {
        return false;
    }
    return *(bool*)&pLocal1->n10C;
}
