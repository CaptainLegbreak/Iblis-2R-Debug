// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E16D80;
struct Object_140E16D80
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                           // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140E16D80
bool ACT5Q5_ActiveFilterCallback(Object_140E16D80* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 515 && pArg1->n14 == 1)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0))
        {
            return false;
        }
        return true;
    }
    return false;
}
