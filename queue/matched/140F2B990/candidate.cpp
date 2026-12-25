// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F2B990;
struct Object_140F2B990
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                  // 0x3C
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140F2B990
bool ACT4Q3_ActiveFilterCallback(Object_140F2B990* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 246 && !sub_00000001409A5180(pArg4, 27, 0) && !sub_00000001409A5180(pArg4, 27, 1) && pArg1->n11 && pArg1->n14 == 1 && !pArg1->n3C)
    {
        return true;
    }
    return false;
}
